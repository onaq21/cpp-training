#include "../include/book.h"
#include <fstream>

void LoadBooksFromFile(Book*& books, int& size, const string& filename) {
  std::ifstream inFile(filename);
  if (!inFile) {
    cout << "Error opening file for reading!\n";
    return;
  }

  int newSize;
  inFile >> newSize;
  inFile.ignore();

  Book* newBooks = new Book[newSize];

  for (int i = 0; i < newSize; ++i) {
    string line;

    getline(inFile, line);
    newBooks[i].id = stoi(line);

    getline(inFile, newBooks[i].author);
    getline(inFile, newBooks[i].name);

    getline(inFile, line);
    newBooks[i].year = stoi(line);

    getline(inFile, newBooks[i].publisher);

    getline(inFile, line);
    newBooks[i].pages = stoi(line);
  }

  inFile.close();

  if (books != nullptr) {
    delete[] books;
  }

  books = newBooks;
  size = newSize;

  cout << "Library loaded from " << filename << "\n";
}
