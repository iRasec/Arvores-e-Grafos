#include <stdio.h>
#include "ArvoreBinaria.h"
#include "Utils.h"

int main(){
    pDArvore arvInt = criarArvoreBinaria();

    /* teste de inclusao */
    incluirInfo(arvInt, alocaInt(5), comparaInt);
    incluirInfo(arvInt, alocaInt(8), comparaInt);
    incluirInfo(arvInt, alocaInt(7), comparaInt);
    incluirInfo(arvInt, alocaInt(3), comparaInt);
    incluirInfo(arvInt, alocaInt(6), comparaInt);

    desenhaArvore(arvInt, imprimeInt);

    printf("\n %d", buscarInfo(arvInt, alocaInt(7), comparaInt));

    printf("\n Qtde folhas %d \n", quantidadeFolhas(arvInt));
    printf("\n Qtde Nohs %d \n",   quantidadeNohs(arvInt));
    printf("\n Altura: %d \n",   altura(arvInt));

    preOrdem(arvInt, imprimeInt);

    // excluir raiz principal - com 2 filhos
    excluirInfo(arvInt, alocaInt(5), comparaInt);

    desenhaArvore(arvInt, imprimeInt);
}
