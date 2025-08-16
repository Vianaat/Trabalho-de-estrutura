#include <stdio.h>


void swap(int *a, int *b) {
    int tmp = *a;
    *a = *b;
    *b = tmp;
}


void heapify(int arr[], int n, int i) {
    int maior = i;          
    int esq = 2*i + 1;      
    int dir = 2*i + 2;      
    if (esq < n && arr[esq] > arr[maior])
        maior = esq;

    if (dir < n && arr[dir] > arr[maior])
        maior = dir;

    
    if (maior != i) {
        swap(&arr[i], &arr[maior]);
        heapify(arr, n, maior);
    }
}


void heapSort(int arr[], int n) {
    
    for (int i = n/2 - 1; i >= 0; i--)
        heapify(arr, n, i);

    
    for (int i = n - 1; i > 0; i--) {
       
        swap(&arr[0], &arr[i]);

        
        heapify(arr, i, 0);
    }
}

int main(void) {
    int n;

    
    if (scanf("%d", &n) != 1 || n <= 0) {
        fprintf(stderr, "Entrada inválida para n.\n");
        return 1;
    }

    int arr[n];
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            fprintf(stderr, "Falha ao ler arr[%d].\n", i);
            return 1;
        }
    }

    heapSort(arr, n);

    
    for (int i = 0; i < n; i++) {
        if (i) printf(" ");
        printf("%d", arr[i]);
    }
    printf("\n");

    return 0;
}
