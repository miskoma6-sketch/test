  /* 
 * File:   platformMainMkStart.c
 * Author: m.l.
 *
 * Created: 2024.09.11
 */

#include <xc.h>
#include <stdbool.h>
#include <stdint.h>

#include "configCPU32mk.h"
#include "filtr.h" 

//--- Function prototypes
void initLED_V1(void);
void writeLED_V1(bool value);
bool readLED_V1(void);
void toggleLED_V1(void); 

//--- Macros
/*
#define ANSEL_V1 ANSELFbits.ANSF12
#define TRIS_V1 TRISFbits.TRISF12 
#define LED_V1 PORTFbits.RF12
 */

 //--- GLOBAL VARAIBLES

ukazka_filtr_t filtr0;   
 

//--- Constants
/*  
#define DELAY  500 // [ms]
 */

void main(void) {
    // Call configCPU32mk() first)
    configCPU32mk();
    //
    initLED_V1(); 
    init_filtr(&filtr0); 

    //--- Background loop ---
    while (true) {
        toggleLED_V1();  
    }
    return;
}

void initLED_V1(void) {
    /*
     * RF12:
     *  output,
     *  type = digital,
     *  initialized = 0
     */
    TRISFCLR = _TRISF_TRISF12_MASK;
    ANSELFCLR = _ANSELF_ANSF12_MASK;
    LATFCLR = _LATF_LATF12_MASK;

    /*
     * TRISFbits.TRISF12 = 0;
     * ANSELFbits.ANSF12 = 0;
     * LATFbits.LATF12 = 0;
     */

    /*
     * TRIS_V1 = 0;
     * ANSEL_V1 = 0;
     * LED_V1 = 0;
     */
}

void writeLED_V1(bool value) {
    if (value) {
        LATFSET = _LATF_LATF12_MASK;
    } else {
        LATFCLR = _LATF_LATF12_MASK;
    }
}

bool readLED_V1(void) {
    return ((LATF & _LATF_LATF12_MASK) && _LATF_LATF12_MASK);
}

void toggleLED_V1(void) {
    LATFINV = _LATF_LATF12_MASK;
 }

 
 