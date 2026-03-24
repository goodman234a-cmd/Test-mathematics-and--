#include <iostream>
#include <ctime> 

int main() {
	srand(time(0));
	
	int a = rand() % 100;
	int b = rand() % 100;
	int correct = a + b;
	int c = rand() % 100;
	int d = rand() % 100;
	if (d > c) {
		int temp = c;
		c = d;
		d = temp;
	}
	int sorrect = c - d;
	int answer;
	
	std::cout << "Сколько будет " << a << " + " << b << "? ";
	
	while (!(std::cin >> answer)){
		std::cin.clear();
		std::cin.ignore(10000,'\n');
		std::cout << "Ошибка. Нужны цыфры.Попробуй еще раз: ";
	}
	
	std::cin.ignore(10000,'\n');
	
	if (answer == correct) {
		std::cout << "Правильно!\n";
	} else { 
	      std::cout << "Неправильно. Ответ:" << correct << std::endl;}
	   
	   std::cout << "Мотоциклист проехал " << c << " километров. После он остановился на заправке и поехал в обратную сторону на"  << d << "  километра. Сколько проехал мотоциклист от места выезда?";
		
		while (!(std::cin >> answer)){
		std::cin.clear();
		std::cin.ignore(10000,'\n');
		std::cout << "Ошибка. Нужны цыфры.Попробуй еще раз: ";
	}
	
	if (answer == sorrect) {
		std::cout << "Правильно!";
	} else { 
	      std::cout << "Неправильно. Ответ: " << sorrect << std::endl;}
	    
	     
	       return 0;
}