#include <iostream>
using namespace std;

// Function to display the array
void displayArray(const int arr[], int size) {
    cout << "Array: ";
    for (int i = 0; i < size; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// Function to insert an element at a given index
bool insertAtIndex(int arr[], int& size, int capacity, int element, int index) {
    if (index < 0 || index > size || size >= capacity) {
        return false;
    }
    for (int i = size; i > index; --i) {
        arr[i] = arr[i - 1];
    }
    arr[index] = element;
    ++size;
    return true;
}

// Function to delete element at a given index
bool deleteAtIndex(int arr[], int& size, int index) {
    if (index < 0 || index >= size) {
        return false;
    }
    for (int i = index; i < size - 1; ++i) {
        arr[i] = arr[i + 1];
    }
    --size;
    return true;
}

// Function to read array elements
void readArray(int arr[], int& size, int maxSize) {
    cout << "Enter size of array (max " << maxSize << "): ";
    cin >> size;

    while (size < 1 || size > maxSize) {
        cout << "Invalid size. Enter a value between 1 and " << maxSize << ": ";
        cin >> size;
    }

    cout << "Enter " << size << " elements: ";
    for (int i = 0; i < size; ++i) {
        cin >> arr[i];
    }
}

int main() {
    const int MAX_SIZE = 100;
    int arr[MAX_SIZE];
    int size = 0;

    // Input
    readArray(arr, size, MAX_SIZE);
    displayArray(arr, size);

    // Insert
    int insertVal, insertIdx;
    cout << "\nEnter value to insert: ";
    cin >> insertVal;
    cout << "Enter index to insert at: ";
    cin >> insertIdx;

    if (insertAtIndex(arr, size, MAX_SIZE, insertVal, insertIdx)) {
        cout << "After insertion: ";
        displayArray(arr, size);
    } else {
        cout << "Insertion failed: Invalid index or array full." << endl;
    }

    // Delete
    int deleteIdx;
    cout << "\nEnter index to delete: ";
    cin >> deleteIdx;

    if (deleteAtIndex(arr, size, deleteIdx)) {
        cout << "After deletion: ";
        displayArray(arr, size);
    } else {
        cout << "Deletion failed: Invalid index." << endl;
    }

    return 0;
}
