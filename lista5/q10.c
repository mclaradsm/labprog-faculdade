
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int n, N;
    int *X, *F;

    printf("Digite o tamanho do vetor X: ");
    scanf("%d", &n);

    printf("Digite o valor de N: ");
    scanf("%d", &N);

    if (n <= 0 || N <= 0) {
        printf("Valores invalidos!\n");
        return 1;
    }

    // Alocacao dinamica
    X = malloc(n * sizeof(int));
    F = malloc(N * sizeof(int));

    if (X == NULL || F == NULL) {
        printf("Erro na alocacao de memoria!\n");
        free(X);
        free(F);
        return 1;
    }

    srand(time(NULL));

    // Inicializando F com zero usando ponteiro
    for (int *p = F; p < F + N; p++) {
        *p = 0;
    }

    // Gerando os numeros aleatorios em X
    for (int *p = X; p < X + n; p++) {
        *p = rand() % N;
    }

    // Contando as ocorrencias
    for (int *p = X; p < X + n; p++) {
        F[*p]++;
    }

    // Imprimindo X
    printf("\nVetor X:\n");

    for (int *p = X; p < X + n; p++) {
        printf("%d ", *p);
    }

    // Imprimindo F
    printf("\n\nVetor F:\n");

    for (int *p = F; p < F + N; p++) {
        printf("%d ", *p);
    }

    printf("\n");

    free(X);
    free(F);

    return 0;
}