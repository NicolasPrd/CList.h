# CList

Biblioteca de **listas simplesmente encadeadas em C**, com versões para valores `int` e `float`.

Cada função existe nas duas versões: a de inteiros (ex.: `list_insert`) e a de ponto flutuante, com o sufixo `f` (ex.: `list_insertf`).

## Arquivos

| Arquivo | Descrição |
|---|---|
| `CList.h` | Declarações das estruturas e das funções |
| `CList.o` | Implementação já compilada |
| `CList_documentacao.pdf` | Documentação completa (gerada com Doxygen) |

## Como usar

1. Baixe `CList.h` e `CList.o` e coloque-os na mesma pasta do seu programa.
2. Inclua o cabeçalho no seu código:

   ```c
   #include "CList.h"
   ```

3. Compile o seu programa junto com o `CList.o`:

   ```bash
   gcc main.c CList.o -o programa
   ```

4. Execute:

   ```bash
   ./programa        # Linux/macOS
   programa.exe      # Windows
   ```

> **Atenção:** o `CList.o` foi compilado com o GCC. Use o GCC para vinculá-lo, no mesmo sistema e arquitetura (32 ou 64 bits) em que ele foi gerado.

## Exemplo

```c
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "CList.h"

int main(void)
{
   srand(time(NULL));

   struct list numeros = {NULL, 0};   // lista vazia
   list_insert(&numeros, 30);
   list_insert(&numeros, 10);
   list_insert(&numeros, 20);

   list_sorter(&numeros);
   list_print(&numeros);              // { 10, 20, 30 }

   struct list *copia = list_copy(&numeros);
   list_invert(copia);
   list_print(copia);                 // { 30, 20, 10 }

   list_delete(&numeros);
   list_delete(copia);
   free(copia);
   return 0;
}
```

## Estruturas

```c
struct element { int value;   struct element  *next; };
struct list    { struct element  *first; unsigned int n; };

struct elementf { float value; struct elementf *next; };
struct listf    { struct elementf *first; unsigned int n; };
```

Toda lista deve ser inicializada vazia antes do uso: `struct list l = {NULL, 0};` (`first = NULL` e `n = 0`).

## Funções

Versão `int` / versão `float`:

| Função | Descrição |
|---|---|
| `new_element` / `new_elementf` | Cria um elemento, sem encadeá-lo à lista |
| `list_insert` / `list_insertf` | Adiciona um valor ao final |
| `list_push` / `list_pushf` | Adiciona um valor no início |
| `list_insert_i` / `list_insert_if` | Substitui o elemento de uma posição |
| `list_fill` / `list_fillf` | Acrescenta valores aleatórios ao final |
| `list_pop` / `list_popf` | Remove o último elemento |
| `list_delete_i` / `list_delete_if` | Remove o elemento de uma posição |
| `list_delete` / `list_deletef` | Libera todos os elementos |
| `list_search` / `list_searchf` | Busca um elemento pelo valor |
| `list_search_i` / `list_search_if` | Busca um elemento pela posição |
| `list_last_element` / `list_last_elementf` | Retorna o último elemento |
| `list_random_element` / `list_random_elementf` | Retorna um elemento aleatório |
| `list_sorter` / `list_sorterf` | Ordena em ordem crescente |
| `list_invert` / `list_invertf` | Inverte a ordem |
| `list_shuffle` / `list_shufflef` | Embaralha os valores |
| `list_randomize` / `list_randomizef` | Substitui os valores por aleatórios em um intervalo |
| `list_copy` / `list_copyf` | Cria uma cópia da lista |
| `list_concat` / `list_concatf` | Cria uma lista com os elementos de duas listas |
| `list_size` / `list_sizef` | Retorna a quantidade de elementos |
| `list_print` / `list_printf` | Imprime a lista no terminal |

Parâmetros, retornos e exemplos de cada função estão em [`CList_documentacao.pdf`](CList_documentacao.pdf).

## Observações

- Os índices das funções por posição começam em `0`. Posições inexistentes não alteram a lista.
- `list_insert_i` **substitui** o elemento da posição; não insere deslocando os demais.
- As funções de sorteio (`list_randomize`, `list_fill`, `list_shuffle`, `list_random_element`) usam `rand()`. Chame `srand(time(NULL))` no seu programa para obter resultados diferentes a cada execução.
- `list_copy` e `list_concat` devolvem listas alocadas dinamicamente: libere com `list_delete` e depois `free()`.
- `list_copy` retorna `NULL` se a lista original estiver vazia.

## Autor

Nicolas da Costa Prado

## Licença

Distribuído sob a licença MIT. Veja o arquivo [LICENSE](LICENSE). 
[README.md.pdf](https://github.com/user-attachments/files/36269121/README.md.pdf)
