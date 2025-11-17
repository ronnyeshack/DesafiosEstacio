#include <stdio.h>
#include <string.h>

/* Trabalho do curso de Estrutura de Dados - Estácio. Aluno Ronnyê Lima Bezerra */
struct Territorio {
    char nome[30];
    char cor[10];
    int tropas;
};

int main() {
    struct Territorio territorios[5];

    printf("=== Cadastro inicial de Territórios - Projeto WAR ===\n\n");


    for (int i = 0; i < 5; i++) {
        printf("Cadastro do território %d:\n", i + 1);

        printf("Nome do território: ");
        scanf("%s", territorios[i].nome); 

        printf("Cor do exército (ex: vermelho, azul): ");
        scanf("%s", territorios[i].cor);

        printf("Quantidade de tropas: ");
        scanf("%d", &territorios[i].tropas);

        printf("----------------------------------------\n");
    }

    printf("\n=== Territórios cadastrados ===\n\n");

    for (int i = 0; i < 5; i++) {
        printf("Território %d:\n", i + 1);
        printf("Nome: %s\n", territorios[i].nome);
        printf("Cor do Exército: %s\n", territorios[i].cor);
        printf("Tropas: %d\n", territorios[i].tropas);
        printf("----------------------------------------\n");
    }

    return 0;
}