#include <iostream>
#include <iomanip> // Included for potential formatting, though not strictly needed here
using namespace std;

// Function to swap two numbers using pointers (Procedure Step 1)
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    // --- Procedure Step 1 Demonstration: Swap two numbers ---
    cout << "--- Swapping Two Numbers ---" << endl;
    int x = 5, y = 10;
    cout << "Before swap: x = " << x << ", y = " << y << endl;
    
    // Call the swap function, passing the addresses of x and y
    swap(&x, &y); 
    
    cout << "After swap: x = " << x << ", y = " << y << endl;
    
    cout << endl; // Blank line for separation

    // --- Procedure Step 2: Dynamically create an array ---
    cout << "--- Dynamically Creating an Array ---" << endl;
    
    int size;
    cout << "Enter the size of the array: ";
    // Use cin to read the desired size from the user
    if (!(cin >> size) || size <= 0) {
        cerr << "Invalid size entered. Exiting." << endl;
        return 1; // Exit with an error code
    }

    // Dynamically allocate an array of 'size' integers on the heap
    int *dynamicArray = new int[size]; 
    cout << "Dynamic array of size " << size << " created." << endl;

    // Initialize the dynamic array with some values
    for (int i = 0; i < size; ++i) {
        dynamicArray[i] = (i + 1) * 10; // e.g., 10, 20, 30...
    }

    // Print the contents of the dynamic array
    cout << "Array elements: ";
    for (int i = 0; i < size; ++i) {
        cout << dynamicArray[i] << (i == size - 1 ? "" : ", ");
    }
    cout << endl;

    // IMPORTANT: Deallocate the memory to prevent memory leaks!
    delete[] dynamicArray; 
    cout << "Memory for dynamic array deallocated." << endl;

    return 0;
}
