---
title: "Macropad"
github: "https://github.com/LakeLuong/MacroPad"
description: "Mainly for Learning "
created_at: "2026-11-25"
total_time: "7h"
---

# November 25, 2026: Created Schematic, PCB, and CAD enclosure

I started by following the Hack Club tutorial to make my own 3 key macropad. However I decided to make it 6 keys and add a rotatary switch encoder. I was having trouble adding footprints but after enough researching I figured out how to get it to work.

![](https://fabricate.hackclub-assets.com/ec61118412afba656873cce1bd071a540526bb41d079389a0575acd7374a1f0e/image-png/image.png)

![](https://fabricate.hackclub-assets.com/d6908126f5c41a8411a422694799066b968601d100e89ab30c8ecd241fc0fc9b/image-png/image.png)

![](https://fabricate.hackclub-assets.com/22107a05bcae1238e89ed2dd1cced5eb8a44cf9186a4f94864a0aa0009a5af22/image-png/image.png)

I got started with the QMK firmware in the QMK system software and ran a couple of commands. After I change my design, I will continue to get the firmware started again.

**Total time spent: 2h**

# November 27, 2026: Worked with QMK software, further worked with KICAD

I forgot to journal yesterday so this journal is for yesterday but essentially what I did was finished the main design of my PCB. I added six keys and a rotary encoder. Wired everything together, added a GND copper zone on the back. I figured a GND copper zone would be a better practice than direct wiring.
I checked with the DRC and exported my PCB as a step file so I can edit it in a CAD software.

![](https://fabricate.hackclub-assets.com/516b04c89afe67b5e954a2f180ec7654e9eea10bd92194addbd649c39614ad8c/image-png/image.png)

After that, I spent a lot of time trying to get the QMK software to work. I continued learning how to work with QMK system and porting my custom macropad

![](https://fabricate.hackclub-assets.com/2544debdc4ed072bcad64a5677c2411cf996ef93932970ed2f997c248e8e5d2d/image-png/image.png)

Since I used direct wiring, I had to manually override its default matrix wiring in the JSON file. And I had to look up the XIAO documents to correctly match the GPIO pin to its corresponding name in kicad.

![](https://fabricate.hackclub-assets.com/88ea95305b376b94dac260b28b9e9afabb39102dc33cacbab54886d67ff46ca5/image-png/image.png)

I finally worked on the actualy functionality in keymap.c and assigned it some basic commands for basic productivity like copy, paste, undo, etc. I will probably change it after a bit of time has taken place since these are reprogrammable.

**Total time spent: 3h**

# November 27, 2026: Cadding a case and finished macropad design

Finished the casing for Macropad 


![](https://fabricate.hackclub-assets.com/cbc818c52ccfe49385e69f23d2a3b794fb8923da0c7633e45cf18424fbec9f55/image-png/image.png)



Added a slot for the USB-C to go into and 7 slots for pushbutton + rotary encoder. I had to change the previous design since I added extra keys and a rotary encoder. 

I also ran a couple more commands in the QMK comamnd system and compiled my firmware using qmk compile -kb macropad -km default.  This generates a uf2 file that I will use to upload to my XIAO board once I get it.

**Total time spent: 2h**
