#include <stdio.h>

#define SIZE 10

int hashTable[SIZE];

// First hash function
int hash1(int key) {
    return key % SIZE;
}

// Second hash function (step size)
int hash2(int key) {
    return 7 - (key % 7);   // 7 is a prime number < SIZE
}

// Initialize hash table
void init() {
    for (int i = 0; i < SIZE; i++) {
        hashTable[i] = -1;
    }
}

// Insert using Double Hashing
void insert(int key) {
    int index = hash1(key);
    int step = hash2(key);
    int i = 0;

    // Probe using h1 + i*h2
    while (hashTable[(index + i * step) % SIZE] != -1) {
        i++;
        if (i == SIZE) {
            printf("Hash table full! Cannot insert %d\n", key);
            return;
        }
    }

    int newIndex = (index + i * step) % SIZE;
    hashTable[newIndex] = key;
}

// Display hash table
void display() {
    printf("\nHash Table:\n");
    for (int i = 0; i < SIZE; i++) {
        printf("%d --> %d\n", i, hashTable[i]);
    }
}

// Main function
int main() {
    int keys[] = {23, 43, 13, 27, 39, 14};
    int n = 6;

    init();

    for (int i = 0; i < n; i++) {
        insert(keys[i]);
    }

    display();
    return 0;
}
