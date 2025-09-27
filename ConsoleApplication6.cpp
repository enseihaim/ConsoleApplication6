#include <iostream>
#include <string>
#include <Windows.h>

class Book {
    std::string author;
    std::string title;
    std::string publisher;
    int year;
    int pages;
public:

    explicit Book(const std::string& a) : author(a){}

    Book(const std::string& a, const std::string& t, const std::string& p, int y, int pg)
        : author(a), title(t), publisher(p), year(y), pages(pg) {
    }
    void printInfo() const
    {
        std::cout << "--------------------------------" << std::endl;
        std::cout << "Автор: " << author << std::endl;
        std::cout << "Назва: " << title << std::endl;
        std::cout << "Видавництво: " << publisher << std::endl;
        std::cout << "Рік видання: " << year << std::endl;
        std::cout << "Кількість сторінок: " << pages << std::endl;
        std::cout << "--------------------------------" << std::endl;
		std::cout << " " << std::endl;
        std::cout << " " << std::endl;
    }

    std::string getAuthor() const
    {
		return author;
    }
    std::string getPublisher() const
    {
		return publisher;
    }
    int getYear() const
    {
		return(year);
    }
};
void printBooksAuthor(const Book library[], int size, const std::string& author)
{
    std::cout << "Книги автора \"" << author << "\":" << std::endl;

	bool seek = 0;
    for (int i = 0; i < size; i++) {
        if (library[i].getAuthor() == author) 
        {
            library[i].printInfo();
            seek = true;
        }
    }
}
void printBooksByPublisher(const Book library[], int size, const std::string& publisher)
{
    std::cout << "Книги видавництва \"" << publisher << "\":" << std::endl;

    bool seek = 0;
    for (int i = 0; i < size; i++) {
        if (library[i].getPublisher() == publisher)
        {
            library[i].printInfo();
            seek = true;
        }
    }
}
void printBooksYear(const Book library[], int size, const int& year)
{
    std::cout << "Книги видавництва \"" << year << "\":" << std::endl;

    bool seek = 0;
    for (int i = 0; i < size; i++) {
        if (library[i].getYear() == year)
        {
            library[i].printInfo();
            seek = true;
        }
    }
}

int main()
{
    setlocale(LC_ALL, "Ukrainian");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251); 

    const int SIZE = 5;
    Book library[SIZE] = {
        Book("Автор1", "Назва1", "Видавництво1", 2021, 300),
        Book("Автор2", "Назва2", "Видавництво2", 2013, 150),
        Book("Автор1", "Назва3", "Видавництво1", 2005, 200),
        Book("Автор3", "Назва4", "Видавництво3", 2000, 120),
        Book("Автор2", "Назва5", "Видавництво2", 2020, 400)
    };
    printBooksAuthor(library, SIZE, "Автор1");
	printBooksByPublisher(library, SIZE, "Видавництво2");
	printBooksYear(library, SIZE, 2020);
}
