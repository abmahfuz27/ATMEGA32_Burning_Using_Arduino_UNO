/*
 * LED_Blinker.c
 * Target: ATmega32A
 * Pin: 22 (PC0)
 */ 

#define F_CPU 1000000UL // Define CPU Frequency (1MHz is default for ATmega32A)
#include <avr/io.h>     // Includes Input/Output definitions
#include <util/delay.h> // Includes delay functions

int main(void)
{
    // Set Pin 22 (PC0) as an Output
    // DDRC is the Data Direction Register for Port C
    DDRC |= (1 << PC0); 

    while (1) 
    {
        // Set Pin 22 HIGH (Turn LED on)
        PORTC |= (1 << PC0);
        _delay_ms(1000); // Wait for 500 milliseconds
        
        // Set Pin 22 LOW (Turn LED off)
        PORTC &= ~(1 << PC0);
        _delay_ms(1000); // Wait for 500 milliseconds
    }
}