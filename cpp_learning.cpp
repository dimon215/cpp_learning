#include <iostream>

int main() {
	setlocale(LC_ALL, "ru_RU");
	
	std::cout << "Введите возраст: ";
	int age = 0;
	std::cin >> age;

	if (age > 0) {
		std::cout << "Введите количество билетов: ";
		int number_of_tickets = 0;
		std::cin >> number_of_tickets;

		if (number_of_tickets > 0) {
			int ticket_price_1 = 250;
			int ticket_price_2 = 400;
			int ticket_price_3 = 200;

			int total_ticket_price = 0;

			if (age <= 12) {
				total_ticket_price = number_of_tickets * ticket_price_1;
			}
			else if (age <= 60) {
				total_ticket_price = number_of_tickets * ticket_price_2;
			}
			else {
				total_ticket_price = number_of_tickets * ticket_price_3;
			}
			if (number_of_tickets >= 3) {
				std::cout << "Итоговая сумма: " << total_ticket_price - total_ticket_price * 0.1 << " Спасибо за покупку !";
			}
			else {
				std::cout << "Итоговая сумма: " << total_ticket_price << " Спасибо за покупку !";
			}
		}
		else {
			std::cout << "Невозможное число билетов!";
		}
	}
	else {
		std::cout << "Невозможный возрост!";
	}

	return 0;
}
