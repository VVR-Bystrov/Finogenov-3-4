/*Финогенов стр 90 Структуры и указатели
  Рабочая
*/



/*Программа 3-4. Структуры*/ 
#include <windows.h> 
using namespace std;
TCHAR name1[] = L"Груздев";
TCHAR name2[] = L"Блохин";


/*Структура, описывающая счет в банке*/
struct Account {
	int account;//Номер счета 
	TCHAR *name;//Имя вкладчика
	int balance;//Остаток вклада 
}; 

TCHAR *ch;
int WINAPI WinMain(HINSTANCE, HINSTANCE, LPSTR, int) {
	TCHAR szText[100];
	/*Создадим первую структурную переменную (по имени)*/
	
	Account acc1;
	acc1.account = 346578;
	acc1.name = name1;
	acc1.balance = 15000;
	/*Создадим вторую структурную переменную (посредством указателя)*/
	
	Account* pacc2 = new Account;
	pacc2->account = 901005;
	pacc2->name = name2;
	pacc2->balance = 23500;
	/*Виведем данные о счетах клиентов в окно сообщения*/
	wsprintf(szText, L"Счет: %d Клиент: %s Остаток: %d\n" 
		"Счет: %d Клиент: %s Остаток: %d", 
		acc1.account, acc1.name, acc1.balance, 
		pacc2->account, pacc2->name, pacc2->balance);
		MessageBox(NULL, szText, L"Info", MB_OK);
	return 0;
}
