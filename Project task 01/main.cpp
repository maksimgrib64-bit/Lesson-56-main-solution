#include <iostream>
#include <cstdlib>
#include <ctime>
#include "logic.h"

using namespace std;

int main() {
    srand(static_cast<unsigned int>(time(nullptr)));

    int size = 0;
    int choice = 0;

    
    cout << "Enter vector size: ";
    cin >> size;

    int* vector_data = new int[size];
    int* duplicates = new int[size];
    int dup_count = 0;

    cout << "\n1. Manual input\n2. Random generation\nYour choice: ";
    cin >> choice;

    if (choice == 1) {
        for (int i = 0; i < size; ++i) {
            cout << "Element [" << i << "]: ";
            cin >> vector_data[i];
        }
    }
    else {
        int min_val = 0;
        int max_val = 0;
        cout << "Enter min random value: ";
        cin >> min_val;
        cout << "Enter max random value: ";
        cin >> max_val;

        for (int i = 0; i < size; ++i) {
            vector_data[i] = min_val + rand() % (max_val - min_val + 1);
        }
    }

    cout << "\nOriginal vector: [ ";
    for (int i = 0; i < size; ++i) {
        cout << vector_data[i] << (i < size - 1 ? ", " : " ");
    }
    cout << "]\n";

    find_duplicates(vector_data, size, duplicates, dup_count);

    if (dup_count == 0) {
        cout << "Duplicates: None found.\n";
    }
    else {
        cout << "Found duplicates: [ ";
        for (int i = 0; i < dup_count; ++i) {
            cout << duplicates[i] << (i < dup_count - 1 ? ", " : " ");
        }
        cout << "]\n";
    }

    delete[] vector_data;
    delete[] duplicates;

    return 0;
}