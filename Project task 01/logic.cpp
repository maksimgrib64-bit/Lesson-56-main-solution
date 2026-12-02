#include "logic.h"

void insertion_sort(int arr[], int size) {
    for (int i = 1; i < size; ++i) {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            --j;
        }
        arr[j + 1] = key;
    }
}

void find_duplicates(int arr[], int size, int duplicates[], int& dup_count) {
    dup_count = 0;

    if (size < 2) {
        return;
    }

    insertion_sort(arr, size);

    for (int i = 1; i < size; ++i) {
        if (arr[i] == arr[i - 1]) {
            if (dup_count == 0 || duplicates[dup_count - 1] != arr[i]) {
                duplicates[dup_count] = arr[i];
                ++dup_count;
            }
        }
    }
}