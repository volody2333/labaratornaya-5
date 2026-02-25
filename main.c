#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include "matrix_operations.h"

void vvod(double *mat, int n, char imya) {
	int i, j;
	printf("Matrica %c:\n", imya);
	for (i = 0; i < n; i++) {
		for (j = 0; j < n; j++) {
			printf("%c[%d][%d]=", imya, i + 1, j + 1);
			scanf("%lf", &mat[i * n + j]);
		}
	}
}
void vyvod(double *mat, int n, char *text) {
	int i, j;
	printf("%s\n", text);
	for (i = 0; i < n; i++) {
		for (j = 0; j < n; j++) {
			printf("%6.2f ", mat[i * n + j]);
		}
		printf("\n");
	}
}
int main() {
	double *a, *b, *c;
	int n;
	char op;
	system("chcp 1251 > nul");
	printf("Vvedite razmer n: ");
	scanf("%d", &n);
	a = (double*)malloc(n * n * sizeof(double));
	b = (double*)malloc(n * n * sizeof(double));
	
	if (a == NULL || b == NULL) {
		printf("Oshibka pamyati!\n");
		if (a) free(a);
		if (b) free(b);
		getch();
		return 1;
	}
	vvod(a, n, 'A');
	vvod(b, n, 'B');
	
	printf("\nVvedite operaciyu (+, -, *): ");
	scanf(" %c", &op);
	
	printf("\n");
	vyvod(a, n, "Matrica A:");
	printf("\n");
	vyvod(b, n, "Matrica B:");
	
	if (op == '+') {
		c = summa(a, b, n);
		if (c != NULL) {
			printf("\n");
			vyvod(c, n, "Summa A+B:");
			free(c);
		}
	}
	else if (op == '-') {
		c = raznost(a, b, n);
		if (c != NULL) {
			printf("\n");
			vyvod(c, n, "Raznost A-B:");
			free(c);
		}
	}
	else if (op == '*') {
		c = proizvedenie(a, b, n);
		if (c != NULL) {
			printf("\n");
			vyvod(c, n, "Proizvedenie A*B:");
			free(c);
		}
	}
	else {
		printf("Neizvestnaya operaciya!\n");
	}
	free(a);
	free(b);
	
	printf("\nNazhmite lubuyu klavishu...");
	getch();
	
	return 0;
}
