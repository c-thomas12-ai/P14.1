#include <iostream>
using namespace std;

// Function prototypes
double average(double* a, int size);
double* maximum(double* a, int size);
double* minimum(double* a, int size);

int main() {
    int size;

    cout << "Enter size of array: ";
    cin >> size;

    // Dynamically allocate array
    double* arr = new double[size];

    cout << "Enter " << size << " floating-point values: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    // Call functions
    double avg = average(arr, size);
    double* maxPtr = maximum(arr, size);
    double* minPtr = minimum(arr, size);

    // Output results
    cout << "Average is " << avg << endl;

    if (maxPtr != NULL)
        cout << "Maximum value is element #" << (maxPtr - arr)
        << ": " << *maxPtr << endl;

    if (minPtr != NULL)
        cout << "Minimum value is element #" << (minPtr - arr)
        << ": " << *minPtr << endl;

    // Free memory
    delete[] arr;

    return 0;
}

// Average function 
double average(double* a, int size) {
    if (size == 0) return 0;

    double sum = 0;
    double* ptr = a;

    for (int i = 0; i < size; i++) {
        sum += *ptr;
        ptr++;
    }

    return sum / size;
}

// Maximum function
double* maximum(double* a, int size) {
    if (size == 0) return NULL;

    double* maxPtr = a;

    for (int i = 1; i < size; i++) {
        if (*(a + i) > *maxPtr) {
            maxPtr = (a + i);
        }
    }

    return maxPtr;
}

// Minimum function
double* minimum(double* a, int size) {
    if (size == 0) return NULL;

    double* minPtr = a;

    for (int i = 1; i < size; i++) {
        if (*(a + i) < *minPtr) {
            minPtr = (a + i);
        }
    }

    return minPtr;
}