// Author:         
// Net ID:         
// Date:           
// Assignment:     Lab 1
//----------------------------------------------------------------------//

#include <avr/io.h>
#include <util/delay.h>
#include "led.h"
#include "switch.h"
#define LONG_DELAY 1000
#define SHORT_DELAY 100


int main(){
  int delay_time = LONG_DELAY;
  int led1, led2;
  led1 = 1;
  led2 = 8;
  int change = 1;
  initLED();
  while(1){
    runLED(led1, led2, delay_time);
    _delay_ms(100);
  }

  return 0;
}
