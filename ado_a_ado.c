#include <stdio.h>
#include <string.h>
#include <stdlib.h>


struct nodo{
int chave;
int altura;
struct nodo* esq;
struct nodo* dir;
};

typedef struct nodo Nodo;

typedef struct abb {
	Nodo* raiz;
}ABB;



Nodo novo_no(int chave, int altura) {
	Nodo novo = (Nodo)malloc(sizeof(Nodo));
	novo.chave = chave;
	novo.altura = altura;
	novo.esq = NULL;
	novo.dir = NULL;
	return novo;
}

Nodo cria_arvora(int* chave) {
	ABB novo;
	int dir = 0;
	int esq
	for (int i = 0; i < 10; i++) {
		if (novo.raiz->chave == NULL) {
			chave[i] = novo.raiz->chave;
			novo.raiz->altura = i;
			if (chave[i + 1] != NULL) {
                int A = chave[i];
				int B = chave[i + 1];
				if (A > B) {
					dir = A;
					esq = B;
			    }
				else {
					dir = B;
					esq = A;
				}
			}
			novo.raiz->esq = novo.raiz;
			novo.raiz->dir = dir;
		}
	}
}

Nodo novo_no(int chave, int altura) {
	Nodo novo = (Nodo*)malloc(sizeof(Nodo));
	novo.chave = chave;
	novo.altura = altura;
	novo.esq = NULL;
	novo.dir = NULL;
	return novo;
}


int main() {
	int chaves[20] = { 20, 30, 70, 50, 100, 60, 80, 90, 10, 40, 5, 95, 25, 85, 35, 75, 65, 55, 45, 41 };
	return 0;
}
