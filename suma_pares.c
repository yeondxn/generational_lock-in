// sumar todos los npumeros pares hasta un número n
// introducido por el usuario

#include <stdio.h>

int main(){
    int n, suma = 0;

    printf("Introduce un numero: \n");
    scanf("%d", &n);

    for (int i = 0; i<=n; i++){
        if (i%2 == 0){
            suma = suma+i;
        }
    }

    printf("Suma de pares: %d", suma);
    return 0;
}
