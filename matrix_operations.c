#include "matrix_operations.h"
#include <stdlib.h>

double* summa(double *a, double *b, int n) {
	double *res;
	int i, j;
	res = (double*)malloc(n * n * sizeof(double));
	if (res == NULL) return NULL;
	for (i = 0; i < n; i++) {
		for (j = 0; j < n; j++) {
			res[i * n + j] = a[i * n + j] + b[i * n + j];
		}
	}
	return res;
}

double* raznost(double *a, double *b, int n) {
	double *res;
	int i, j;
	res = (double*)malloc(n * n * sizeof(double));
	if (res == NULL) return NULL;
	
	for (i = 0; i < n; i ++) {
		for (j = 0; j < n; j++) {
			res[i * n + j] = a[i * n + j] - b[i * n + j];
		}
	}
	return res;
}

double* proizvedenie(double *a, double *b, int n) {
	double *res;
	int i, j, k;
	res = (double*)malloc(n * n * sizeof(double));
	if (res == NULL) return NULL;
	
	for (i = 0; i < n; i++) {
		for (j = 0; j < n; j++) {
			res[i * n + j] = 0;
			for (k = 0; k < n; k++) {
				res[i * n + j] = res[i * n + j] + a[i * n + k] * b[k * n + j];
			}
		}
	}
	return res;
}
