#include "BetterButton.h"

int buttonPins[4] = {0, 1, 3, 4};



BetterButton button1(buttonPins[0], 60);
BetterButton button2(buttonPins[1], 62);
BetterButton button3(buttonPins[2], 64);
BetterButton button4(buttonPins[3], 65);

BetterButton* buttonArray[4] = { &button1, &button2, &button3, &button4 };

void setup() {
  Serial.begin(9600);
    for(int i=0; i<4; i++) {
 buttonArray[i]->pressHandler(onPress);
    buttonArray[i]->releaseHandler(onRelease);


/*
  button1.pressHandler(onPress);
  button1.releaseHandler(onRelease);
  button2.pressHandler(onPress);
  button2.releaseHandler(onRelease);
  button3.pressHandler(onPress);
  button3.releaseHandler(onRelease);
  button4.pressHandler(onPress);
  button4.releaseHandler(onRelease);
*/
}
}

void loop() {
  for (int i = 0; i < 4; i++) {
    buttonArray[i]->process();
  }
}





void onPress(int val) {

     usbMIDI.sendNoteOn(val, 127, 1); 
  Serial.print(val);
  Serial.println(" on");
    
}

void onRelease(int val) {
       usbMIDI.sendNoteOff(val, 0, 1);   
  Serial.print(val);
  Serial.println(" off");
 
}



