#include <stdio.h>

// ============ RECURSIVIDADE ============

void torre(int casas) {
    if (casas == 0) return;
    printf("Direita\n");
    torre(casas - 1);
}

void bispo(int casas) {
    if (casas == 0) return;
    printf("Cima\n");
    printf("Direita\n");
    bispo(casas - 1);
}

void rainha(int casas) {
    if (casas == 0) return;
    printf("Esquerda\n");
    rainha(casas - 1);
}

// ============ MAIN ============

int main() {

    // Torre: 5 casas para a direita (recursiva)
    printf("=== Torre ===\n");
    torre(5);
    printf("\n");

    // Bispo: 5 casas diagonal (recursiva + loops aninhados)
    printf("=== Bispo ===\n");
    for (int vertical = 0; vertical < 5; vertical++) {       // loop externo: vertical
        for (int horizontal = 0; horizontal < 1; horizontal++) { // loop interno: horizontal
            printf("Cima\n");
            printf("Direita\n");
        }
    }
    printf("\n");

    // Rainha: 8 casas para a esquerda (recursiva)
    printf("=== Rainha ===\n");
    rainha(8);
    printf("\n");

    // Cavalo: L (2 casas para cima, 1 para a direita) com loops aninhados
    printf("=== Cavalo ===\n");
    for (int movimento = 0; movimento < 1; movimento++) {
        int cima = 0, direita = 0;
        for (cima = 0, direita = 0; cima < 2 || direita < 1; ) {
            if (cima < 2) {
                printf("Cima\n");
                cima++;
                continue;
            }
            if (direita < 1) {
                printf("Direita\n");
                direita++;
                break;
            }
        }
    }
    printf("\n");

    return 0;
}