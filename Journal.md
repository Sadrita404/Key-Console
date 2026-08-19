---
title: Key Console
description:  it's a pocket size gaming console consist of one tactile button that can be configuration to play games like flappy Bird or the games that only uses one button and it can be hang in any keychain holder also, it is rechargeable.
created_at: "2026-09-18"
Total Time Spent : 4.9hr

---
# Starting With the Schematic
So from a long period of time, I want to play this kind of mini console, but the size of the standard one were pretty much big so I wanted to make something which is small in size so I came up with this idea which I can put it in my bag and room key, since it will be rechargeable, so I can play it whenever I find it.

<img width="1379" height="730" alt="Screenshot 2026-08-19 at 11 16 23 AM" src="https://github.com/user-attachments/assets/bcb09c2f-8b27-4aef-9e5a-8bc06f824b8e" />

<img width="691" height="459" alt="Screenshot 2026-08-19 at 11 25 30 AM" src="https://github.com/user-attachments/assets/b2cb3fcc-72bf-4571-ba46-4b236b026b31" />
<img width="872" height="489" alt="Screenshot 2026-08-19 at 11 25 54 AM" src="https://github.com/user-attachments/assets/339605b7-fcf5-4c51-aa26-70bf89e777a4" />
<img width="1142" height="577" alt="Screenshot 2026-08-19 at 11 28 35 AM" src="https://github.com/user-attachments/assets/dd9ecb21-05d2-478c-99eb-b5fd04206e87" />

I had to change the symbol for this as I need to use the battery port for the power with is below the SEEDSTUDIO XIAO ESP32C6
<img width="608" height="480" alt="Screenshot 2026-08-19 at 11 32 42 AM" src="https://github.com/user-attachments/assets/2812ed78-227c-4427-9a5d-ff540a26ad81" />

Connecting the Oled screen

<img width="677" height="419" alt="Screenshot 2026-08-19 at 11 35 13 AM" src="https://github.com/user-attachments/assets/3e053461-67c3-4a12-b7b3-deb8744ca555" />

<img width="669" height="464" alt="Screenshot 2026-08-19 at 11 36 12 AM" src="https://github.com/user-attachments/assets/9ec1c4e3-8393-4771-9674-e448b5be8c3f" />

<img width="584" height="413" alt="Screenshot 2026-08-19 at 11 42 26 AM" src="https://github.com/user-attachments/assets/ebab3d39-75d4-427f-9c56-f2bb60126c1c" />

I also made a sheet for the all the pinout 
<img width="843" height="742" alt="Screenshot 2026-08-19 at 11 47 18 AM" src="https://github.com/user-attachments/assets/54cc0524-79d4-415a-a364-35f4b3233f74" />


**No Error**
<img width="285" height="197" alt="Screenshot 2026-08-19 at 11 43 55 AM" src="https://github.com/user-attachments/assets/05039f66-ec88-4c28-bd26-151cd6c628ec" />

Added cross to the unused pads to make the Schematic good 
<img width="678" height="522" alt="Screenshot 2026-08-19 at 11 44 27 AM" src="https://github.com/user-attachments/assets/fe19b986-b8eb-46fa-9567-7473cc4c7bcc" />



**Final Schematic**
So after connecting all the components, this is the final schematic for this project. I have used minimal components so that it can be easily made..
<img width="694" height="489" alt="Screenshot 2026-08-19 at 11 45 44 AM" src="https://github.com/user-attachments/assets/a0c381f6-b20e-4cab-99a3-aa480d37f1c0" />

**Total time spent: 2h**


---

# Now PCB Tracing 

After doing the schematic part, now, I transfer the schematic into PCB, where I need to layout all the components according to the final look that I wanted, and I also wanted in keychain holder place so that I can place the keychain
<img width="1425" height="705" alt="Screenshot 2026-08-19 at 11 48 26 AM" src="https://github.com/user-attachments/assets/0b2588d4-d30a-49b3-97b3-bac6be62387a" />

<img width="364" height="441" alt="Screenshot 2026-08-19 at 11 50 04 AM" src="https://github.com/user-attachments/assets/9e9dc26b-6b69-4dad-b29a-5e8f4d5c5cf3" />

PCB Layout

<img width="433" height="526" alt="Screenshot 2026-08-19 at 12 04 19 PM" src="https://github.com/user-attachments/assets/b806b088-8761-4ed7-a3db-173df4ec044a" />

Tracing Done

<img width="434" height="470" alt="Screenshot 2026-08-19 at 12 05 20 PM" src="https://github.com/user-attachments/assets/05b83d8a-0131-4371-a4c3-c99e3fad5ab1" />

<img width="335" height="486" alt="Screenshot 2026-08-19 at 12 15 05 PM" src="https://github.com/user-attachments/assets/9bdb9eab-e0c2-43f5-b798-11bc8e47c05e" />


added the 3D Model to the PCB 

After tracing all the pads I went to easy EDA library and found out that all of the model are there the 3-D models I just need to select and adjust a little bit according to the data sheet of that exact components, and after that, I have finally completed that part

<img width="763" height="598" alt="Screenshot 2026-08-19 at 12 15 30 PM" src="https://github.com/user-attachments/assets/88277133-1638-46fd-88ef-b364f5f1e934" />
<img width="439" height="490" alt="Screenshot 2026-08-19 at 12 15 41 PM" src="https://github.com/user-attachments/assets/6d9be1ea-4c96-41de-8a8a-c73765527575" />

Added the Copper Area to the PCB

<img width="402" height="489" alt="Screenshot 2026-08-19 at 12 46 58 PM" src="https://github.com/user-attachments/assets/9d476edf-f5e0-4287-9c5b-65116158a75a" />

<img width="705" height="631" alt="Screenshot 2026-08-19 at 12 47 14 PM" src="https://github.com/user-attachments/assets/47645e10-2500-40a3-b8ac-f00d6fab0431" />

3D Model 

<img width="986" height="681" alt="Screenshot 2026-08-19 at 12 47 45 PM" src="https://github.com/user-attachments/assets/cdde66ea-0a5e-40c2-832c-23afa78fe101" />

<img width="481" height="565" alt="Screenshot 2026-08-19 at 12 48 04 PM" src="https://github.com/user-attachments/assets/8b9c5694-7004-4d26-a215-926605f68f4f" />


**Total time spent: 1.5h**

---


## Adding The Silk Screen

For this project, I want the final PCB to be minimal since the size of the PCB is too small, so if I add too much text or graphics to it, then it can't be visible properly. Resulting it that it won't look great. So I just added an simple text and one graphics image that I love, so that's it. It's a bit simple thing.

<img width="481" height="172" alt="Screenshot 2026-08-19 at 12 55 45 PM" src="https://github.com/user-attachments/assets/f6440652-36b2-4cba-a7cd-d60a1a0ae827" />
<img width="374" height="401" alt="Screenshot 2026-08-19 at 12 56 55 PM" src="https://github.com/user-attachments/assets/c415d1c6-d521-4c14-8ec7-850ff7442d30" />

**Final PCB Look**

<img width="427" height="545" alt="Screenshot 2026-08-19 at 12 59 53 PM" src="https://github.com/user-attachments/assets/2d97fe96-2369-499f-b5e1-b34418dded36" />
<img width="419" height="541" alt="Screenshot 2026-08-19 at 1 00 09 PM" src="https://github.com/user-attachments/assets/3fbc01f5-2972-4917-aca4-d3d712c61fac" />

No DRC Error..

<img width="270" height="180" alt="Screenshot 2026-08-19 at 1 03 51 PM" src="https://github.com/user-attachments/assets/e134ba9b-f4dc-44a2-b8c8-3e6a5c6e5add" />

**Total time spent: 0.4h**

---

## Checking the Price of the PCB and other components

 So after doing all the PCB, I went to JLCPCB to check the price of the PCB and also check the other components that I needed so that I can make the bill of the material

<img width="1263" height="789" alt="Screenshot 2026-08-19 at 1 07 20 PM" src="https://github.com/user-attachments/assets/4b95e4e1-4388-4a92-8f9c-58459687ae4f" />

<img width="991" height="669" alt="Screenshot 2026-08-19 at 1 07 38 PM" src="https://github.com/user-attachments/assets/8a9464e0-25a3-4c75-9e9e-de27d8d207dd" />

<img width="1428" height="706" alt="1bill" src="https://github.com/user-attachments/assets/5c0bbe2e-4832-44f0-b939-2a854eebc40a" />

<img width="1315" height="623" alt="Screenshot 2026-08-19 at 1 18 23 PM" src="https://github.com/user-attachments/assets/e8882136-14da-46b6-baf2-9ce5b00a8289" />

<img width="1248" height="694" alt="Screenshot 2026-08-19 at 1 18 35 PM" src="https://github.com/user-attachments/assets/fba55603-ec88-45ae-9547-ce194436d32b" />


**Total time spent: 0.4h**

---

## Banner Making in Canva

After completing with the schematic and all the thing now I want to put the everything in my GitHub, so I thought let's design a banner for the project that I am working on, so I made this simple poster in Canva.
<img width="1435" height="788" alt="Screenshot 2026-08-19 at 1 17 48 PM" src="https://github.com/user-attachments/assets/da576c09-003d-4702-9ee1-f519d7fd706c" />

<img width="1429" height="793" alt="Screenshot 2026-08-19 at 1 43 51 PM" src="https://github.com/user-attachments/assets/2a05490d-14c5-4dfe-b4e4-3c1f477ab425" />

**Final Banner**

<img width="1920" height="1080" alt="banner" src="https://github.com/user-attachments/assets/a0ea5f85-db48-491f-b93b-d7a50acf8cda" />

**Total time spent: 0.6h**

