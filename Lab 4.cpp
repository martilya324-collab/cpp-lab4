/*************************************
 * Автор:   Мартынюк Илья            *
 * Задание: Обработка массивов       *
 * Вариант: 6                        *
 ************************************/

#include <iostream>

using namespace std;

int main() {
  int matrixSize;
  const int maxSize = 20;
  const int maxMagnitude = 1000;
  int matrix[maxSize][maxSize];
  int resultMatrix[maxSize][maxSize];
  int maxColumnIndex;

  if (!(cin >> matrixSize) || (matrixSize > maxSize) || (matrixSize < 1)) {
    cout << "INVALID";
    return 1;
  }

  // Read the matrix and keep a copy for the result
  for (int rowIndex = 0; rowIndex < matrixSize; ++rowIndex) {
    for (int columnIndex = 0; columnIndex < matrixSize; ++columnIndex) {
      if (!(cin >> matrix[rowIndex][columnIndex])
        || (matrix[rowIndex][columnIndex] > maxMagnitude)
        || (matrix[rowIndex][columnIndex] < -maxMagnitude)) {
        cout << "INVALID";
        return 1;
      }

      resultMatrix[rowIndex][columnIndex] = matrix[rowIndex][columnIndex];
    }
  }

  for (int rowIndex = 0; rowIndex < matrixSize; ++rowIndex) {
    // Find the column of the largest element in the row
    for (int columnIndex = 0; columnIndex < matrixSize; ++columnIndex) {
      if (columnIndex == 0) {
        maxColumnIndex = columnIndex;
      } else if (matrix[rowIndex][maxColumnIndex] < matrix[rowIndex][columnIndex]) {
        maxColumnIndex = columnIndex;
      }
    }

    // Swap the largest element in the row with the main diagonal element
    resultMatrix[rowIndex][maxColumnIndex] = matrix[rowIndex][rowIndex];
    resultMatrix[rowIndex][rowIndex] = matrix[rowIndex][maxColumnIndex];
  }

  // Print the original matrix
  for (int rowIndex = 0; rowIndex < matrixSize; ++rowIndex) {
    for (int columnIndex = 0; columnIndex < matrixSize; ++columnIndex) {
      cout << matrix[rowIndex][columnIndex] << " ";
    }
    cout << "\n";
  }

  cout << "\n";

  // Print the resulting matrix
  for (int rowIndex = 0; rowIndex < matrixSize; ++rowIndex) {
    for (int columnIndex = 0; columnIndex < matrixSize; ++columnIndex) {
      cout << resultMatrix[rowIndex][columnIndex] << " ";
    }
    cout << "\n";
  }

  return 0;
}