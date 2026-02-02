// Author:         
// Net ID:         
// Date:           
// Assignment:     Lab 1
//----------------------------------------------------------------------//
#include <avr/io.h>
#include <util/delay.h>
#include "led.h"

// initLED which returns void and takes no parameters
void initLED(){
    DDRB |= (1 << DDB4) | (1 << DDB5);
    DDRH |= (1 << DDH3) | (1 << DDH4) | (1 << DDH5) | (1 << DDH6);
    DDRE |= (1 << DDE3);
    DDRG |= (1 << DDG5);
}

// turnOnLED which returns void and takes in an unsigned int parameter called led
void turnOnLED(unsigned int led){
    if(led == 7 || led == 8){
        PORTB |= (1 << (led - 3));
    } else if (led < 7 && led >2){
        PORTH |= (1 << (led));
    }
    else if (led == 2){
        PORTE |= (1 << PORTE3);
    }
    else{
        PORTG |= (1 << PORTG5);
    }
    return;
}

// turnOffLED which returns void and takes in an unsigned int parameter called led
void turnOffLED(unsigned int led){
    
    if(led == 7 || led == 8){
        PORTB &= ~(1 << (led - 3));
    } else if (led < 7 && led >2){
        PORTH &= ~(1 << (led));
    }
    else if (led == 2){
        PORTE &= ~(1 << PORTE3);
    }
    else{
        PORTG &= ~(1 << PORTG5);
    }
    return;
}

// runLED which returns void and takes in an unsigned int parameter called led
void runLED(unsigned int led1, unsigned int led2, int delay_time){
  turnOnLED(led1);
  turnOnLED(led2);
  for (int i= 0; i < delay_time; i++){
    _delay_ms(1);
  }
  turnOffLED(led1);
  turnOffLED(led2);
}
