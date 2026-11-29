#include <stdio.h>

int main() {
    int opcion;
    float num1, num2;

    do {
        printf("\n--- CALCULADORA ---\n");
        printf("1. Suma\n");
        printf("2. Resta\n");
        printf("3. Multiplicacion\n");
        printf("4. Division\n");
        printf("5. Salir\n");
        printf("Elige una opcion: ");
        scanf("%d", &opcion);

        switch(opcion)
        {

            case 1: 
                printf("\nIngresa el primer numero: ");
                scanf("%f", &num1);
                printf("Ingresa el segundo numero: ");
                scanf("%f", &num2);
                printf("Resultado: %.2f\n", suma(num1, num2));
                break;
            
            case 2: 
                printf("Ingresa el primer numero: ");
                scanf("%f", &num1);
                printf("Ingresa el segundo numero: ");
                scanf("%f", &num2);
                printf("Resultado: %.2f\n", resta(num1, num2));
                break;
            
            case 3: 
                printf("Ingresa el primer numero: ");
                scanf("%f", &num1);
                printf("Ingresa el segundo numero: ");
                scanf("%f", &num2);
                printf("Resultado: %.2f\n", multiplicacion(num1, num2));
                break;
            
            case 4: 
                printf("Ingresa el primer numero: ");
                scanf("%f", &num1);
                printf("Ingresa el segundo numero: ");
                scanf("%f", &num2);
                if (num2 == 0) {
                    printf("No se puede dividir entre cero.\n");
                } else {
                    printf("Resultado: %.2f\n", division(num1, num2));
                }
                break;
            
            default: 
                printf("Opcion no valida.\n");

        } while (opcion != 5);

        printf("Programa finalizado.\n");
    }
    return 0;
}