#include "../include/book.h"
#include <fstream>

void SaveBooksToFile(Book* books, int size, const string& filename) {
  std::ofstream outFile(filename);
  if (!outFile) {
    cout << "Error opening file for writing!\n";
    return;
  }

  outFile << size << "\n";

  for (int i = 0; i < size; ++i) {
    outFile << books[i].id << "\n";
    outFile << books[i].author << "\n";
    outFile << books[i].name << "\n";
    outFile << books[i].year << "\n";
    outFile << books[i].publisher << "\n";
    outFile << books[i].pages << "\n";
  }

  outFile.close();
  cout << "Library saved to " << filename << "\n";
}
