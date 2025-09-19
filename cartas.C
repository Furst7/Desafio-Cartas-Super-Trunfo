#include <stdio.h>
#include <string.h>

typedef struct {
    char nome[50];
    int forca;
    int velocidade;
    int inteligencia;
} Carta;

void mostrarCarta(Carta c) {
    printf("\n--- Sua Carta ---\n");
    printf("Nome: %s\n", c.nome);
    printf("1. Força: %d\n", c.forca);
    printf("2. Velocidade: %d\n", c.velocidade);
    printf("3. Inteligência: %d\n", c.inteligencia);
}

void comparar(Carta jogador, Carta computador, int atributoEscolhido) {
    int valorJogador, valorComputador;

    if (atributoEscolhido == 1) {
        valorJogador = jogador.forca;
        valorComputador = computador.forca;
        printf("\nVocê escolheu comparar FORÇA!\n");
    } else if (atributoEscolhido == 2) {
        valorJogador = jogador.velocidade;
        valorComputador = computador.velocidade;
        printf("\nVocê escolheu comparar VELOCIDADE!\n");
    } else if (atributoEscolhido == 3) {
        valorJogador = jogador.inteligencia;
        valorComputador = computador.inteligencia;
        printf("\nVocê escolheu comparar INTELIGÊNCIA!\n");
    } else {
        printf("Atributo inválido! Tente escolher 1, 2 ou 3.\n");
        return;
    }

    printf("\nSua carta (%s): %d\n", jogador.nome, valorJogador);
    printf("Carta do computador (%s): %d\n", computador.nome, valorComputador);

    if (valorJogador > valorComputador) {
        printf("\n🎉 Parabéns! Você venceu essa rodada!\n");
    } else if (valorJogador < valorComputador) {
        printf("\n😢 O computador venceu essa rodada.\n");
    } else {
        printf("\n🤝 Empate! Os dois têm o mesmo valor.\n");
    }
}

int main() {
    Carta minhaCarta = {"Dragão", 90, 70, 60};
    Carta cartaComputador = {"Fênix", 80, 85, 75};

    mostrarCarta(minhaCarta);

    int escolha;
    printf("\nEscolha um atributo para competir:\n");
    printf("Digite 1 para Força, 2 para Velocidade ou 3 para Inteligência: ");
    scanf("%d", &escolha);

    comparar(minhaCarta, cartaComputador, escolha);

    return 0;
}
