#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1
#define BUTTON_PIN 1

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

float birdY = 32.0;
float velocity = 0.0;
float gravity = 0.35;
float jumpStrength = -2.8;

int pipeX = 128;
int pipeWidth = 12;
int pipeGap = 26;
int gapY = 20;

int score = 0;
int highScore = 0;
bool gameState = false;
bool lastButtonState = HIGH;

void resetGame() {
  birdY = 32.0;
  velocity = 0.0;
  pipeX = 128;
  gapY = random(8, SCREEN_HEIGHT - pipeGap - 8);
  score = 0;
}

void setup() {
  pinMode(BUTTON_PIN, INPUT_PULLUP);
  Wire.begin(22, 23);

  if(!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    for(;;);
  }

  randomSeed(analogRead(0));
  display.clearDisplay();
  display.setTextSize(1);
  display.setTextColor(SSD1306_WHITE);
}

void loop() {
  bool currentButtonState = digitalRead(BUTTON_PIN);
  bool buttonPressed = (lastButtonState == HIGH && currentButtonState == LOW);
  lastButtonState = currentButtonState;

  if (!gameState) {
    display.clearDisplay();
    display.setTextSize(1);
    display.setCursor(28, 10);
    display.println("FLAPPY BIRD");
    display.setCursor(15, 30);
    display.println("Press to Start");
    display.setCursor(25, 48);
    display.print("High Score: ");
    display.print(highScore);
    display.display();

    if (buttonPressed) {
      resetGame();
      gameState = true;
    }
    delay(20);
    return;
  }

  if (buttonPressed) {
    velocity = jumpStrength;
  }

  velocity += gravity;
  birdY += velocity;

  pipeX -= 2;
  if (pipeX < -pipeWidth) {
    pipeX = 128;
    gapY = random(8, SCREEN_HEIGHT - pipeGap - 8);
    score++;
    if (score > highScore) {
      highScore = score;
    }
  }

  if (birdY < 0 || birdY > SCREEN_HEIGHT - 4) {
    gameState = false;
  }

  if (pipeX < 20 && pipeX + pipeWidth > 12) {
    if (birdY < gapY || birdY + 4 > gapY + pipeGap) {
      gameState = false;
    }
  }

  display.clearDisplay();
  display.fillRect(12, (int)birdY, 8, 5, SSD1306_WHITE);
  display.fillRect(pipeX, 0, pipeWidth, gapY, SSD1306_WHITE);
  display.fillRect(pipeX, gapY + pipeGap, pipeWidth, SCREEN_HEIGHT - (gapY + pipeGap), SSD1306_WHITE);

  display.setTextSize(1);
  display.setCursor(0, 0);
  display.print("Score:");
  display.print(score);

  display.display();
  delay(20);
}
