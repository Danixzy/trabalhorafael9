#include <stdio.h>

// --- Versão 1: por valor ---
void dobrarValor(int x) {
    x = x * 2;
    // aqui só altera a cópia local de x
}

// --- Versão 2: por referência (com ponteiro) ---
void dobrarReferencia(int *x) {
    *x = (*x) * 2;
    // aqui altera o valor original da variável
}

int main() {
    int num = 10;

    printf("Valor inicial: %d\n", num);

    // chamada por valor
    dobrarValor(num);
    printf("Depois de dobrar por valor: %d\n", num);

    // chamada por referência
    dobrarReferencia(&num);
    printf("Depois de dobrar por referência: %d\n", num);

    return 0;
}
