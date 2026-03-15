#include <stdio.h>

int suma(int *a, int *b) {
    return *a + *b;
}

int main() {
    int num1, num2;
    int resultado;

    printf("Ingrese el primer numero: ");
    scanf("%d", &num1);

    printf("Ingrese el segundo numero: ");
    scanf("%d", &num2);

    resultado = suma(&num1, &num2);

    printf("La suma es: %d\n", resultado);

    return 0;
}