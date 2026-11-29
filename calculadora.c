float multiplicacion(float a, float b){
    return a*b;
}
float division(float a, float b){
    if (b==0){
        printf("No se puede dividir entre 0");
        return 0;
    }
    return a/b;
=======
#include <stdio.h>

float suma(float a, float b){
    return a+b;
}
float resta(float a, float b){
    return a-b;
}