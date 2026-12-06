#include <iostream>

#include "./include/LinkedList.hpp"
using namespace std;
void swap(int& x, int& y) {
  x = x + y;
  y = x - y;
  x = x - y;
}
void BubbleSortLinkedlist(LinkedList& l, int size) {
  while (size != 0) {
    Node* current = l.head;
    while (current->next != nullptr) {
      if (current->data > current->next->data) {
        swap(current->data, current->next->data);
      }
      current = current->next;
    }
    size--;
  }
}

void BubbleSort(int arr[], int size) {
  for (int j = 0; j < size - 1; j++) {
    bool swapped = false;
    for (int i = 0; i < size - 1 - j; i++) {
      if (arr[i] > arr[i + 1]) {
        swap(arr[i], arr[i + 1]);
        swapped = true;
      }
    }
    if (!swapped) {
      break;
    }
  }
}
int main() {
  LinkedList number;
  number.Insert(8);
  number.Insert(11);
  number.Insert(3);
  number.Insert(7);
  number.Insert(5);
  number.Insert(12);
  number.Insert(1);
  number.Insert(6);
  BubbleSortLinkedlist(number, number.GetCount());
  number.Display();
  /*int numbers[] = {5, 8, 2, 4, 1};
  BubbleSort(numbers, 5);
  for (int i = 0; i < 5; i++) {
    cout << numbers[i] << "\t";
  }*/
  return 0;
}