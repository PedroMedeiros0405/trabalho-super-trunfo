#include <stdio.h>
#include <string.h> // Para manipulações de string, se necessário

// Função para limpar o buffer de entrada
void limpar_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {}
}

// Função auxiliar para imprimir o menu do segundo atributo (dinâmico: exclui o primeiro)
void imprimir_menu_segundo(int primeiro) {
    printf("\nEscolha o SEGUNDO atributo (diferente do primeiro):\n");
    if (primeiro != 1) printf("1 - Populacao (maior vence)\n");
    if (primeiro != 2) printf("2 - Area (maior vence)\n");
    if (primeiro != 3) printf("3 - PIB (maior vence)\n");
    if (primeiro != 4) printf("4 - Numero de pontos turisticos (maior vence)\n");
    if (primeiro != 5) printf("5 - Densidade demografica (menor vence)\n");
    printf("Digite sua opcao: ");
}

// Função para realizar comparação individual de um atributo (retorna 1 se carta1 vence, 2 se carta2, 0 empate)
int comparar_atributo(int tipo, float val1, float val2, char* nome_atributo, char* nome1, char* nome2) {
    int vencedor;
    int inverter = (tipo == 5); // Densidade: inverter lógica (menor vence)

    // Operador ternário para determinar vencedor (elegante e conciso)
    if (inverter) {
        vencedor = (val1 < val2) ? 1 : ((val1 > val2) ? 2 : 0);
    } else {
        vencedor = (val1 > val2) ? 1 : ((val1 < val2) ? 2 : 0);
    }

    // Exibição da comparação individual com if-else aninhado para mensagem
    printf("\n--- %s ---\n", nome_atributo);
    printf("%s: %.2f\n", nome1, val1);
    printf("%s: %.2f\n", nome2, val2);
    if (vencedor == 1) {
        printf("%s vence este atributo!\n", nome1);
    } else if (vencedor == 2) {
        printf("%s vence este atributo!\n", nome2);
    } else {
        printf("Empate neste atributo!\n");
    }
    return vencedor;
}

int main() {
    // Declarações para Carta 1
    char estado1;
    char codigocarta1[5];
    char nomecidade1[100];
    int populacao1;
    float area1;
    float pib1;
    int pontosturisticos1;
    float densidade1;

    // Declarações para Carta 2
    char estado2;
    char codigocarta2[5];
    char nomecidade2[100];
    int populacao2;
    float area2;
    float pib2;
    int pontosturisticos2;
    float densidade2;

    // Instruções iniciais e cadastro (mesmo do intermediário, refinado)
    printf("Bem vindo ao Super Trunfo Avancado de Paises!\n");
    printf("Vamos cadastrar os dados de duas cartas.\n\n");

    // Cadastro da Carta 1
    printf("*** Cadastro da carta 1 ***\n");
    printf("Digite o estado da carta 1 (uma letra de 'A' a 'H'): ");
    scanf(" %c", &estado1);
    limpar_buffer();

    printf("Digite o codigo da carta 1 (ex: 001): ");
    scanf("%s", codigocarta1);
    limpar_buffer();

    printf("Digite o nome da cidade/pais: ");
    scanf(" %[^\n]", nomecidade1);
    limpar_buffer();

    printf("Digite a populacao: ");
    scanf("%d", &populacao1);
    limpar_buffer();

    printf("Digite a area (em km²): ");
    scanf("%f", &area1);
    limpar_buffer();

    printf("Digite o PIB (em bilhoes de reais): ");
    scanf("%f", &pib1);
    limpar_buffer();

    printf("Digite o numero de pontos turisticos: ");
    scanf("%d", &pontosturisticos1);
    limpar_buffer();

    // Cadastro da Carta 2
    printf("\n*** Cadastro da carta 2 ***\n");
    printf("Digite o estado da carta 2 (uma letra de 'A' a 'H'): ");
    scanf(" %c", &estado2);
    limpar_buffer();

    printf("Digite o codigo da carta 2 (ex: 002): ");
    scanf("%s", codigocarta2);
    limpar_buffer();

    printf("Digite o nome da cidade/pais: ");
    scanf(" %[^\n]", nomecidade2);
    limpar_buffer();

    printf("Digite a populacao: ");
    scanf("%d", &populacao2);
    limpar_buffer();

    printf("Digite a area (em km²): ");
    scanf("%f", &area2);
    limpar_buffer();

    printf("Digite o PIB (em bilhoes de reais): ");
    scanf("%f", &pib2);
    limpar_buffer();

    printf("Digite o numero de pontos turisticos: ");
    scanf("%d", &pontosturisticos2);
    limpar_buffer();

    // Cálculo das densidades (evita divisão por zero)
    densidade1 = (area1 > 0) ? (float)populacao1 / area1 : 0;
    densidade2 = (area2 > 0) ? (float)populacao2 / area2 : 0;

    // Exibição inicial das cartas
    printf("\n\n*** Carta 1 ***\n");
    printf("Estado: %c | Codigo: %s | Nome: %s\n", estado1, codigocarta1, nomecidade1);
    printf("Populacao: %d | Area: %.2f km² | PIB: %.2f bi | Pontos: %d | Densidade: %.2f hab/km²\n",
           populacao1, area1, pib1, pontosturisticos1, densidade1);

    printf("\n*** Carta 2 ***\n");
    printf("Estado: %c | Codigo: %s | Nome: %s\n", estado2, codigocarta2, nomecidade2);
    printf("Populacao: %d | Area: %.2f km² | PIB: %.2f bi | Pontos: %d | Densidade: %.2f hab/km²\n",
           populacao2, area2, pib2, pontosturisticos2, densidade2);

    printf("\nCadastro concluido! Agora vamos as comparacoes avancadas.\n");

    // Loop principal para rodadas de comparação
    int opcao_principal;
    int atributo1, atributo2;
    float soma1, soma2;
    do {
        printf("\n=== MENU PRINCIPAL ===\n");
        printf("1 - Iniciar comparacao com dois atributos entre %s e %s\n", nomecidade1, nomecidade2);
        printf("0 - Sair\n");
        printf("Digite sua opcao: ");
        scanf("%d", &opcao_principal);
        limpar_buffer();

        switch (opcao_principal) {
            case 1: {
                // Escolha do primeiro atributo
                int valido1 = 0;
                do {
                    printf("\nEscolha o PRIMEIRO atributo:\n");
                    printf("1 - Populacao (maior vence)\n");
                    printf("2 - Area (maior vence)\n");
                    printf("3 - PIB (maior vence)\n");
                    printf("4 - Numero de pontos turisticos (maior vence)\n");
                    printf("5 - Densidade demografica (menor vence)\n");
                    printf("Digite sua opcao: ");
                    scanf("%d", &atributo1);
                    limpar_buffer();
                    if (atributo1 >= 1 && atributo1 <= 5) {
                        valido1 = 1;
                    } else {
                        printf("Opcao invalida! Escolha entre 1 e 5.\n");
                    }
                } while (!valido1);

                // Escolha do segundo atributo (menu dinâmico)
                int valido2 = 0;
                do {
                    imprimir_menu_segundo(atributo1);
                    scanf("%d", &atributo2);
                    limpar_buffer();
                    if (atributo2 >= 1 && atributo2 <= 5 && atributo2 != atributo1) {
                        valido2 = 1;
                    } else {
                        printf("Opcao invalida ou ja escolhida! Tente novamente.\n");
                    }
                } while (!valido2);

                // Exibição inicial da rodada
                printf("\n=== RODADA: %s vs %s ===\n", nomecidade1, nomecidade2);
                printf("Atributos escolhidos: %d e %d\n", atributo1, atributo2);

                // Obter valores dos atributos (usando switch para selecionar)
                float val1_at1, val2_at1, val1_at2, val2_at2;
                char nome_at1[50], nome_at2[50];
                switch (atributo1) {
                    case 1: val1_at1 = populacao1; val2_at1 = populacao2; strcpy(nome_at1, "Populacao"); break;
                    case 2: val1_at1 = area1; val2_at1 = area2; strcpy(nome_at1, "Area"); break;
                    case 3: val1_at1 = pib1; val2_at1 = pib2; strcpy(nome_at1, "PIB"); break;
                    case 4: val1_at1 = pontosturisticos1; val2_at1 = pontosturisticos2; strcpy(nome_at1, "Pontos Turisticos"); break;
                    case 5: val1_at1 = densidade1; val2_at1 = densidade2; strcpy(nome_at1, "Densidade Demografica"); break;
                }
                switch (atributo2) {
                    case 1: val1_at2 = populacao1; val2_at2 = populacao2; strcpy(nome_at2, "Populacao"); break;
                    case 2: val1_at2 = area1; val2_at2 = area2; strcpy(nome_at2, "Area"); break;
                    case 3: val1_at2 = pib1; val2_at2 = pib2; strcpy(nome_at2, "PIB"); break;
                    case 4: val1_at2 = pontosturisticos1; val2_at2 = pontosturisticos2; strcpy(nome_at2, "Pontos Turisticos"); break;
                    case 5: val1_at2 = densidade1; val2_at2 = densidade2; strcpy(nome_at2, "Densidade Demografica"); break;
                }

                // Comparações individuais (chama função auxiliar)
                comparar_atributo(atributo1, val1_at1, val2_at1, nome_at1, nomecidade1, nomecidade2);
                comparar_atributo(atributo2, val1_at2, val2_at2, nome_at2, nomecidade1, nomecidade2);

                // Cálculo das somas (valores brutos)
                soma1 = val1_at1 + val1_at2;
                soma2 = val2_at1 + val2_at2;

                // Exibição das somas e vencedor final (if-else aninhado)
                printf("\n--- Soma dos Atributos ---\n");
                printf("%s: %.2f\n", nomecidade1, soma1);
                printf("%s: %.2f\n", nomecidade2, soma2);
                if (soma1 > soma2) {
                    printf("%s vence a rodada (maior soma)!\n", nomecidade1);
                } else if (soma1 < soma2) {
                    printf("%s vence a rodada (maior soma)!\n", nomecidade2);
                } else {
                    printf("Empate na rodada!\n");
                }

                printf("\n--- Fim da rodada ---\n");
                break;
            }
            case 0:
                printf("Obrigado por jogar Super Trunfo Avancado!\n");
                break;
            default:
                printf("Opcao invalida! Tente novamente.\n");
                break;
        }
    } while (opcao_principal != 0);

    return 0;
}

