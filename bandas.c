/******************************************************************************
LORHAN LIMA
ATIVIDADE IEC - GitHub 
lorhanlima.aluno@unipampa.edu.br 
*******************************************************************************/
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdio.h>
enum genero{rock=1,pagode,rap,forro};

struct bandas{
    
    char nome[25];
    enum genero generoBanda;
    int integrantes;
    int ranking;

};

struct bandas * insercao(struct bandas *vetorBandas, int  numeroBandas);
void impressao(struct bandas * vetorBandas, int  numeroBandas);
void imprimeUmaBanda(struct bandas band);
void buscaPosicao(struct bandas *vetorBandas, int posicaoRanking, int numeroBandas);
void buscaGenero(struct bandas *vetorBandas, int buscaGenero, int numeroBandas);
void buscaNome(struct bandas *vetorBandas, int numeroBandas);
void menu();

int main()
{
    int numeroBandas;
    printf("Digite a quantidade de bandas que deseja cadastrar : ");
    scanf(" %d", &numeroBandas);

    struct bandas *vetorBandas=NULL;
    
    int i;
    int opcao=-1;
    while(opcao != 0){
        menu(); 
        setbuf(stdin, NULL);
        scanf("%d", &opcao);
        
        switch(opcao){
            case 1: //insercao
                vetorBandas = insercao(vetorBandas, numeroBandas);
                break;
            case 2: //impressao
                impressao(vetorBandas,numeroBandas);
                break;
            case 3:
                printf("Digite a posição do ranking para pesquisar:\nPosição nº: ");
                int posicaoRanking;
                scanf("%i", &posicaoRanking);
                buscaPosicao(vetorBandas, posicaoRanking, numeroBandas);
                break;
            case 4:
                printf("Selecione o genero para pesquisar:\n1 - ROCK |m|/    2 - Pagode   3 - Rap   4 - Forró\nGenero nº: ");
                int bandaGenero;
                scanf("%i", &bandaGenero);
                buscaGenero(vetorBandas, bandaGenero, numeroBandas);
                break;
            case 5:
                buscaNome(vetorBandas, numeroBandas);
                break;
            case 0: 
                printf("\n\n****** PROGRAMA ENCERRADO ******");
                break;
            default:
                printf("\nOpção incorreta! Digite novamente.\n");
                
                
        }
        
    
    }
        return 0;
}

    
struct bandas *insercao(struct bandas *vetorBandas, int  numeroBandas){
        vetorBandas = (struct bandas *) malloc(numeroBandas*sizeof(struct bandas));

                int i;
                for(i=0;i<numeroBandas;i++){ 
                    printf("\nDigite o nome: ");
                    setbuf(stdin,NULL);
                    scanf("%[^\n]s", vetorBandas[i].nome);
                    printf("Digite o numero de integrantes: ");
                    setbuf(stdin,NULL);
                    scanf("%d", &vetorBandas[i].integrantes);
                    if(vetorBandas[i].integrantes <= 0){
                        while(vetorBandas[i].integrantes <= 0){
                        printf("Toda banda precisa ter ao menos um integrante!\nDigite o numero de integrantes: ");
                        setbuf(stdin,NULL);
                        scanf("%d", &vetorBandas[i].integrantes);
                    }
                    }
                    printf("Selecione o genero:\n1 - ROCK |m|/    2 - Pagode   3 - Rap   4 - Forró\nGenero nº: ");
                    setbuf(stdin,NULL);
                    scanf("%d", (int*)&vetorBandas[i].generoBanda);
                    if(vetorBandas[i].generoBanda >> 4 || vetorBandas[i].generoBanda <= 0){
                        while(vetorBandas[i].generoBanda >> 4 || vetorBandas[i].generoBanda <= 0){
                        printf("Genero inválido\nSelecione o genero:\n1 - ROCK |m|/    2 - Pagode   3 - Rap   4 - Forró\nGenero nº: ");
                        setbuf(stdin,NULL);
                        scanf("%d", (int*)&vetorBandas[i].generoBanda);
                    }
                    }
                    printf("Digite a posição no ranking de favoritas: ");
                    setbuf(stdin,NULL);
                    scanf("%d", &vetorBandas[i].ranking);
                    /*int j; tentativa de verificar se a posição já estava preenchida mas não consegui fazer funcionar.
                    for(j=i-1; j<numeroBandas; j++){
                        if(vetorBandas[i].ranking == vetorBandas[j].ranking){
                            printf("Posição ocupada! Digite novamente.\nPosição: ");
                            setbuf(stdin,NULL);
                            scanf("%d", &vetorBandas[i].ranking);
                        }
                    }*/
                    if(vetorBandas[i].ranking >> numeroBandas || vetorBandas[i].ranking <= 0){
                        while(vetorBandas[i].ranking >> numeroBandas || vetorBandas[i].ranking <= 0){
                        printf("Posição inválida! Digite uma posição entre 1 e %i.\nPosição nº: ", numeroBandas);
                        setbuf(stdin,NULL);
                        scanf("%d", &vetorBandas[i].ranking);
                    }
                    }
                }
                return vetorBandas;

}    
    
void impressao(struct bandas * vetorBandas, int  numeroBandas){
int i;
                for(i=0;i<numeroBandas;i++){
                    imprimeUmaBanda(vetorBandas[i]);
                
                }

}    

void imprimeUmaBanda(struct bandas band){
                    printf("Nome: %s\n", band.nome);
                    printf("Numero de integrantes: %d\n", band.integrantes);
                    switch(band.generoBanda){
                        case 1:
                                printf("Genero: ROCK |m|/\n");
                                break;
                        case 2:
                                printf("Genero: Samba\n");
                                break;
                        case 3:
                                printf("Genero: Rap\n");
                                break;
                        case 4:
                                printf("Genero: Forró\n");
                                break;
                    }
                    printf("Posição no ranking: %d\n",band.ranking);

}

void buscaPosicao(struct bandas *vetorBandas, int posicaoRanking, int numeroBandas){
    int i;
    for(i=0;i<numeroBandas;i++){
        if(posicaoRanking == vetorBandas[i].ranking){
            imprimeUmaBanda(vetorBandas[i]);
        }
    }
}

void buscaGenero(struct bandas *vetorBandas, int bandaGenero, int numeroBandas){
    int i;
    for(i=0;i<numeroBandas;i++){
        if(bandaGenero == vetorBandas[i].generoBanda){
            imprimeUmaBanda(vetorBandas[i]);
        }
    }
}

void buscaNome(struct bandas *vetorBandas, int numeroBandas){
    char bandaNome[25];
    int i, encontrada = 0;
    printf("Digite o nome da banda que deseja pesquisar: ");
    setbuf(stdin, NULL);
    scanf("%[^\n]s", bandaNome);
    for(i=0; i<numeroBandas; i++){
        if(strcmp(bandaNome, vetorBandas[i].nome) == 0){
            imprimeUmaBanda(vetorBandas[i]);
            encontrada = 1;
        } 
    }
        if(encontrada == 0){
            printf("Banda não encontrada.");
        }
}

void menu(){
        printf("\n****** Menu ******");
        printf("\n1 - Preencher ranking de bandas.");
        printf("\n2 - Exibir todas as bandas.");
        printf("\n3 - Pesquisar por posição no ranking.");
        printf("\n4 - Pesquisar por genero.");
        printf("\n5 - Pesquisar por nome.");
        printf("\n0 - Encerrar.");
        printf("\nDigite a opção desejada: ");
}
