#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
	int n, a, numero, contador = 0;
	srand(time(NULL));
	printf("Introduzca cuantas filas tendra la matriz (n): ");
	scanf("%d", &n);
	printf("Introduce el cuantas colummas tendra la matriz (a): ");
	scanf("%d", &a);
	printf("Introduce el número a buscar en la matriz: ");
	scanf("%d", &numero);
	int v[n][a];
	printf("Matriz generada:\n");
	for (int i = 0; i < a; i++) {
    	for (int j = 0; j < n; j++) {
        	v[i][j] = rand() % 25 + 13;
        	printf("%2d ", v[i][j]);
        	if (v[i][j] == numero) {
            	contador++;
        	}
    	}
    	printf("\n");
	}
	printf("El numero %d se repite %d veces en la matriz.\n", numero, contador);
	return 0;
}


