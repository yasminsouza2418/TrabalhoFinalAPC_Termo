#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Funções dos menus
int menuTermo() {
    int op;
    printf("|========================~TERMO~========================|\n");
    printf("|           |_   _| ____|  _ )|  \\/  |/ _ \\             |\n");
    printf("|             | | |  _| | |_) | |\\/| | | | |            |\n");
    printf("|             | | | |___|  _ <| |  | | |_| |            |\n");
    printf("|             |_| |_____|_| \\_\\_|  |_|\\___/             |\n");
    printf("|                                                       |\n");
    printf("|    [1] JOGAR                                          |\n");
    printf("|    [2] REGRAS                                         |\n");
    printf("|    [3] CREDITOS                                       |\n");
    printf("|    [4] SAIR                                           |\n");
    printf("|                                                       |\n");
    printf("|=======================================================|\n");

    scanf("%d", &op);
    system("cls");    
    return op;
}

int menuRegras() {
    int op;
    printf("|=======================~REGRAS~========================|\n");
    printf("|                                                       |\n");
    printf("|                 Adivinhe a palavra!                   |\n");
    printf("|                                                       |\n");
    printf("|        Se a letra estiver verde, ela pertence         |\n");
    printf("|              a palavra naquela posicao;               |\n");
    printf("|     Se estiver amarela, pertence em outra posicao;    |\n");
    printf("|       Se estiver cinza, nao pertence a palavra.       |\n");
    printf("|                                                       |\n");
    printf("|    [0] VOLTAR                                         |\n");
    printf("|                                                       |\n");
    printf("|=======================================================|\n");

    scanf("%d", &op);
    system("cls");    
    return op;
}

int menuCreditos() {
    int op;
    printf("|======================~CREDITOS~=======================|\n");
    printf("|         __   __ _    ____  __  __ ___ _   _           |\n");
    printf("|         \\ \\ / // \\  / ___||  \\/  |_ _| \\ | |          |\n");
    printf("|          \\ V // _ \\ \\___ \\| |\\/| || ||  \\| |          |\n");
    printf("|           | |/ ___ \\ ___) | |  | || || |\\  |          |\n");
    printf("|           |_/_/   \\_\\____/|_|  |_|___|_| \\_|          |\n");
    printf("|             ~~Yasmin Souza Soares Cabral~~            |\n");
    printf("|                                                       |\n");
    printf("|                                                       |\n");
    printf("|    [0] VOLTAR                                         |\n");
    printf("|                                                       |\n");
    printf("|=======================================================|\n");

    scanf("%d", &op);
    system("cls");    
    return op;
}

//jogo Termo
void jogarTermo() {
    char palavraSecreta[] = "CERTO"; // palavra secreta
    size_t tamanho = strlen(palavraSecreta);
    int tentativas = 6;
    char tentativa[100];

    printf("Bem-vindo ao Termo! Voce tem %d tentativas.\n", tentativas);

    while (tentativas > 0) {
        printf("\nDigite sua palavra: ");
        scanf("%s", tentativa);

        // Verifica tamanho da palavra
        if (strlen(tentativa) != tamanho) {
            printf("Palavra com tamanho incorreto! Tente novamente.\n");
            continue;
        }

        // Mostra cores
        for (size_t i = 0; i < tamanho; i++) {
            char letra = tentativa[i];
            if (letra >= 'a' && letra <= 'z') {
                letra = letra - 32; // transforma minuscula em maiuscula
            }

            if (letra == palavraSecreta[i]) {
                printf("\033[32m%c\033[0m", letra); // verde
            } else {
                int achou = 0;
                for (size_t j = 0; j < tamanho; j++) {
                    if (letra == palavraSecreta[j]) {
                        achou = 1;
                        break;
                    }
                }
                if (achou)
                    printf("\033[33m%c\033[0m", letra); // amarelo
                else
                    printf("%c", letra); // sem cor
            }
        }
        printf("\n");

        // Verifica se acertou
        int acertou = 1;
        for (size_t i = 0; i < tamanho; i++) {
            char letra = tentativa[i];
            if (letra >= 'a' && letra <= 'z') letra = letra - 32;
            if (letra != palavraSecreta[i]) acertou = 0;
        }

        if (acertou) {
            printf("Parabens! Voce acertou a palavra!\n");
            return;
        }

        tentativas--;
        printf("Tentativas restantes: %d\n", tentativas);
    }

    printf("Fim do jogo! A palavra correta era: %s\n", palavraSecreta);
}

// Main
int main() {
    int opcao;

    while (1) {
        opcao = menuTermo();

        if (opcao < 1 || opcao > 4) {
            printf("Opcao invalida! Programa sera fechado.\n");
            return 0;
        }

        switch (opcao) {
        case 1: // Jogar
            jogarTermo();
            break;
        case 2: // Regras
            while (1) {
                int r = menuRegras();
                if (r == 0) break;
                if (r != 0) {
                    printf("Opcao invalida! Voltando ao menu de regras.\n");
                }
            }
            break;
        case 3: // Créditos
            while (1) {
                int c = menuCreditos();
                if (c == 0) break;
                if (c != 0) {
                    printf("Opcao invalida! Voltando ao menu de creditos.\n");
                }
            }
            break;
        case 4: // Sair
            printf("Saindo...\n");
            return 0;
        }
    }

    return 0;
}
