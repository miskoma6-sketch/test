
#ifndef FILTR_H
#define FILTR_H

#include <stdbool.h>

typedef enum{
    filtr_state_0,
    filtr_state_1,
    filtr_state_2,


}ukazka_filtr_state_t;



typedef struct{
    bool output;
    ukazka_filtr_state_t state;
}ukazka_filtr_t;


void init_filtr(ukazka_filtr_t* filtr);

#endif
