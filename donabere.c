// gerenciamento automatizado Dona Bere//

#include <stdio.h>

int main (void) {
    int categoria, codigo, quantidade;
    float total_limpeza = 0, total_alimentos = 0, total_padaria = 0;
    float total_geral, desconto, total_pagar, recebido, trocos;
    int vendas = 0;
    float faturamento = 0;

    while (1) {  // Menu principal
        printf("\n===MENU PRINCIPAL===\n");
        printf(" 1 : Material de limpeza\n");
        printf(" 2 : Alimentos\n");
        printf(" 3 : Padaria\n");
        printf(" 4 : Pagamento\n");
        printf(" 5 : Sair\n");
        printf(" Escolha : ");
        scanf("%d", &categoria);

        switch (categoria) {

        case 1: { // LIMPEZA
            while (1) {
                printf("\n--MATERIAL DE LIMPEZA--\n");
                printf(" 1  - Detergente (R$ 2.50)\n");
                printf(" 2  - Sabao em po 1kg (R$ 7.80)\n");
                printf(" 3  - Esponja (R$ 0.98)\n");
                printf(" 4  - Amaciante 1lt (R$ 7.85)\n");
                printf(" 20 - Voltar ao Menu principal\n");
                printf(" Codigo: ");
                scanf("%d", &codigo);

                if (codigo == 20) break;   // Sair da categoria

                printf(" Quantidade: ");
                scanf("%d", &quantidade);

                switch (codigo) {
                    case 1: total_limpeza += 2.50f * quantidade; break;
                    case 2: total_limpeza += 7.80f * quantidade; break;
                    case 3: total_limpeza += 0.98f * quantidade; break;
                    case 4: total_limpeza += 7.85f * quantidade; break;
                    default: printf(" Codigo invalido.\n"); break;
                }
            }
        }
            break;

        case 2: { // ALIMENTOS
            while (1) {
                printf("\n--VENDA DE ALIMENTOS--\n");
                printf(" 5  - Cafe (R$ 17.25)\n");
                printf(" 6  - Leite (R$ 6.50)\n");
                printf(" 7  - Arroz 1kg (R$ 7.50)\n");
                printf(" 8  - Feijao preto 1kg (R$ 8.50)\n");
                printf(" 9  - Acucar 1kg (R$ 6.25)\n");
                printf(" 21 - Voltar ao Menu principal\n");
                printf(" Codigo: ");
                scanf("%d", &codigo);

                if (codigo == 21) break;   // Sair da categoria

                printf(" Quantidade: ");
                scanf("%d", &quantidade);

                switch (codigo) {
                    case 5: total_alimentos += 17.25f * quantidade; break;
                    case 6: total_alimentos += 6.50f  * quantidade; break;
                    case 7: total_alimentos += 7.50f  * quantidade; break;
                    case 8: total_alimentos += 8.50f  * quantidade; break;
                    case 9: total_alimentos += 6.25f  * quantidade; break;
                    default: printf(" Codigo invalido.\n"); break;
                }
            }
        }
            break;

        case 3: { // PADARIA
            while (1) {
                printf("\n--PADARIA--\n");
                printf(" 10 - Pao de forma (R$ 8.90)\n");
                printf(" 11 - Pao integral kg (R$ 12.20)\n");
                printf(" 12 - Pao frances kg (R$ 6.50)\n");
                printf(" 13 - Sonho kg (R$ 7.25)\n");
                printf(" 22 - Voltar ao Menu principal\n");
                printf(" Codigo: ");
                scanf("%d", &codigo);

                if (codigo == 22) break;   // Sair da categoria

                printf(" Quantidade: ");
                scanf("%d", &quantidade);

                switch (codigo) {
                    case 10: total_padaria += 8.90f  * quantidade; break;
                    case 11: total_padaria += 12.20f * quantidade; break;
                    case 12: total_padaria += 6.50f  * quantidade; break;
                    case 13: total_padaria += 7.25f  * quantidade; break;
                    default: printf(" Codigo invalido.\n"); break;
                }
            }
        }
            break;

        case 4: { // PAGAMENTO
            total_geral = total_limpeza + total_alimentos + total_padaria;
            if (total_geral == 0) {
                printf(" Carrinho vazio!\n");
                break;
            }

            printf("\n---PAGAMENTO---\n");
            printf(" Total limpeza: R$ %.2f\n", total_limpeza);
            printf(" Total alimentos: R$ %.2f\n", total_alimentos);
            printf(" Total padaria: R$ %.2f\n", total_padaria);
            printf(" TOTAL GERAL: R$ %.2f\n", total_geral);

            int forma;
            printf(" 1 - Dinheiro (desconto)\n");
            printf(" 2 - Cartao\n");
            printf(" Escolha forma de pagamento: ");
            scanf("%d", &forma);

            switch (forma) {
                case 1:
                    if (total_geral <= 50.0f) desconto = total_geral * 0.05f;
                    else if (total_geral < 100.0f) desconto = total_geral * 0.10f;
                    else desconto = total_geral * 0.18f;

                    total_pagar = total_geral - desconto;
                    printf(" Desconto:R$ %.2f\n", desconto);
                    printf(" Total com desconto:  R$ %.2f\n", total_pagar);

                    printf(" Valor recebido: R$ ");
                    scanf("%f", &recebido);
                    trocos = recebido - total_pagar;
                    printf(" Troco: R$ %.2f\n", trocos);
                    break;

                case 2:
                    total_pagar = total_geral;
                    printf(" Pagamento no cartao no valor de R$ %.2f\n", total_pagar);
                    break;

                default:
                    printf(" Forma de pagamento invalida.\n");
                    break;
            }

            vendas++;
            faturamento += total_pagar;
            total_limpeza = total_alimentos = total_padaria = 0;
        }
            break;

        case 5: // SAIR
            printf("\n Vendas realizadas: %d\n", vendas);
            printf(" Faturamento total: R$ %.2f\n", faturamento);
            return 0;

        default:
            printf(" Opcao invalida!\n");
            break;
        }
    }
}
