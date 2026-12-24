#include <stdio.h>
#include <stdlib.h>

int *push(int *arr, size_t size, int value) {
    int *new_arr = malloc((size + 1) * sizeof(int));
    if (new_arr == NULL) {
        return NULL;
    }

    for (size_t i = 0; i < size; i++) {
        new_arr[i] = arr[i];
    }

    new_arr[size] = value;
    free(arr);

    return new_arr;
}

int main(void) {
    int *arr = NULL;
    size_t size = 0;

    // 1. Push to an empty array
    arr = push(arr, size, 10);
    size++;

    // 2. Push negative number and zero
    arr = push(arr, size, -5);
    size++;

    arr = push(arr, size, 0);
    size++;

    for (size_t i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    free(arr);
    return 0;
}
