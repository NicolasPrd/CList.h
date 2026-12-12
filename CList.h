#ifndef CLIST_H
#define CLIST_H

struct element{
   int value;
   struct element *next;
};

struct list{
   struct element *first;
   unsigned int n;
};

struct elementf{
   float value;
   struct elementf *next;
};

struct listf{
   struct elementf *first;
   unsigned int n;
};

// percorre a lista até o ultimo elemento e retorna ele
struct element *list_last_element(struct list *l);

// cria um novo elemento, não necessariamente encadeado com a lista.
struct element *new_element(int value);

// coloca um elemento no primeiro lugar da lista, "empurrando" os outros.
void list_push(struct list *l, int value);

// libera a memória de todos os elementos da lista.
void list_delete(struct list *l);

// libera a memória do último elemento da lista.
void list_pop(struct list *l);

// libera a memória de um elemento baseado na sua posição.
void list_delete_i(struct list *l, unsigned int index);

// procura um determinado valor inteiro na lista, e retorna o struct element que contém esse valor.
struct element *list_search(struct list *l, int value);

// procura um determinado valor inteiro na lista de acordo com sua posição, e retorna o struct element que contém esse valor.
struct element *list_search_i(struct list *l, unsigned int index);

// função de inserção de elemento na lista
void list_insert(struct list *l, int value);

// insere um elemento baseado na posição da lista (substitui elementos já existentes no mesmo índice)
void list_insert_i(struct list *l, int value, unsigned int index);

// imprime no terminal todos os elementos da lista em ordem.
void list_print(struct list *l);

// Ordena a lista encadeada de forma crescente.
void list_sorter(struct list *l);

// Inverte a lista 
void list_invert(struct list *l);

// Cria uma cópia da lista, mantendo a original sem alterações
struct list *list_copy(struct list *l);

// concatena duas listas em uma só
struct list *list_concat(struct list *l, struct list *i); 

// Retorna o tamanho da lista.
int list_size(struct list *l);

// Substitui todos os valores já existentes da lista por valores aleatórios, levando em consideração um certo escopo.
void list_randomize(struct list *l, int menor, int maior);

// Retorna um elemento aleatório da lista.
struct element *list_random_element(struct list *l);

// Embaralha a lista.
void list_shuffle(struct list *l);

// Recebe uma lista e preenche ela com valores aleatórios, se a lista já tiver algum elemento, ele não é alterado, apenas adicionamos mais.
void list_fill(struct list *l, unsigned int amount, int menor, int maior);


/* VERSÃO FLOAT DAS FUNÇÕES */


// percorre a lista até o ultimo elemento e retorna ele (float)
struct elementf *list_last_elementf(struct listf *l);

// cria um novo elemento, não necessariamente encadeado com a lista. (float)
struct elementf *new_elementf(float value);

// coloca um elemento no primeiro lugar da lista, "empurrando" os outros. (float)
void list_pushf(struct listf *l, float value);

// libera a memória de todos os elementos da lista. (float)
void list_deletef(struct listf *l);

// libera a memória do último elemento da lista. (float)
void list_popf(struct listf *l);

// libera a memória de um elemento baseado na sua posição. (float)
void list_delete_if(struct listf *l, unsigned int index);

// procura um determinado valor ponto flutuante na lista e retorna o struct element que contém esse valor. (float)
struct elementf *list_searchf(struct listf *l, float value);

// procura um determinado valor ponto flutuante na lista de acordo com sua posição e retorna o struct element que contém esse valor. (float)
struct elementf *list_search_if(struct listf *l, unsigned int index);

// função de inserção de elemento na lista. (float)
void list_insertf(struct listf *l, float value);

// insere um elemento baseado na posição da lista (substitui elementos já existentes no mesmo índice) (float)
void list_insert_if(struct listf *l, float value, unsigned int index);

// imprime todos os elementos da lista em ordem. (float)
void list_printf(struct listf *l);

// Ordena a lista encadeada de forma crescente. (float)
void list_sorterf(struct listf *l);

// Inverte a lista encadeada (float)
void list_invertf(struct listf *l);

// Cria uma cópia da lista, mantendo a original sem alterações (float)
struct listf *list_copyf(struct listf *l);

// concatena duas listas em uma só. (float)
struct listf *list_concatf(struct listf *l, struct listf *i);

// Retorna o tamanho da lista. (float)
int list_sizef(struct listf *l);

// Substitui todos os valores já existentes da lista por valores aleatórios, levando em consideração um certo escopo. (float)
void list_randomizef(struct listf *l, float menor, float maior);

// Retorna um elemento aleatório da lista. (float)
struct elementf *list_random_elementf(struct listf *l);

// Embaralha a lista. (float)
void list_shufflef(struct listf *l);

// Recebe uma lista e preenche ela com valores aleatórios, se a lista já tiver algum elemento, ele não é alterado, apenas adicionamos mais. (float)
void list_fillf(struct listf *l, unsigned int amount, float menor, float maior);

#endif