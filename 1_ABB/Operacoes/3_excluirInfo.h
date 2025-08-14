#ifndef EXCLUIRINFO_ARVORE_BINARIA_H
#define EXCLUIRINFO_ARVORE_BINARIA_H

/* ------------------------------------------------------------*/
pNohArvore excluirInfoRecursivo(pNohArvore raiz, void *info, FuncaoComparacao fc){

   return NULL;
}

/* ----------------------------------------------------------*/
int excluirInfo(pDArvore arvore, void *info, FuncaoComparacao pfc){

   arvore->raiz = excluirInfoRecursivo(arvore->raiz, info, pfc);
   arvore->quantidadeNohs--;
   return 1;
}

#endif
