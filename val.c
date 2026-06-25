#include <stdio.h>
#include <stdlib.h>

void cause_memory_leak() {
    // 1. Memory Leak: Allocated memory is never freed
    int *leak_ptr = (int *)malloc(5 * sizeof(int));
    leak_ptr[0] = 100;
    // Missing: free(leak_ptr);
}

void cause_invalid_write() {
    // 2. Buffer Overflow / Invalid Write: Accessing out-of-bounds memory
    int *array = (int *)malloc(3 * sizeof(int));
    if (array != NULL) {
        array[3] = 50; // Index 3 is invalid (valid indexes are 0, 1, 2)
        free(array);
    }
}

void cause_uninitialized_read() {
    // 3. Uninitialized Value: Using a variable before assigning a value
    int uninitialized_var;
    if (uninitialized_var > 10) { 
        printf("Value is greater than 10\n");
    }
}

int main() {
    printf("Starting Valgrind test program...\n");
    
    cause_memory_leak();
    cause_invalid_write();
    cause_uninitialized_read();
    
    printf("Program finished execution.\n");
    return 0;
}

