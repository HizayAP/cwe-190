#include <stdio.h>

int main(){
    int i;
    unsigned int j;
    //ejemplo 1
    printf("ejemplo 1\n");
    i= __INT_MAX__;
    printf("i = %d\n", i);
    i++;
    printf("i = %d\n", i);

    j = __UINT32_MAX__;
    printf("i = %u\n", j);
    j++;
    printf("j = %u\n", j);


    // Ejemplo 2
    printf("\nEjemplo 2\n");
    i = -1;
    unsigned short u;
    u = i; // Asignación de un entero con signo a uno sin signo
    printf("i = %d\n", i);
    printf("u = %hu\n", u);

    // Ejemplo 3
    printf("\nEjemplo 3\n");
    char cresult, c1, c2; // El tipo 'char' con signo va de -128 a 127
    
    // Primer cálculo: 100 + 27
    c1 = 100;
    c2 = 27;
    cresult = c1 + c2; // El resultado es 127, que es el valor máximo para un 'char'
    printf("c = %d\n", cresult);
    
    // Segundo cálculo: 100 + 28
    c1 = 100;
    c2 = 28;
    cresult = c1 + c2; // El resultado es 128, lo que causa un desbordamiento (overflow)
    printf("c = %d\n", cresult);

}