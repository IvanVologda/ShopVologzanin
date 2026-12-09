#include "Selling.hpp"

size_t checkSize = 0;
size_t* idArrCheck = nullptr;
std::wstring* nameArrCheck = nullptr;
size_t* countArrCheck = nullptr;
double* priceArrCheck = nullptr;
double* totalPriceArrCheck = nullptr;

double cashIncome = 0.0;
double nonCashIncome = 0.0;
double cashBox = rand() % 4000 + 4000;

void Selling()
{
	std::wstring chooseId, chooseCount;
	int id = 0;
	size_t count = 0;
	bool isSellingBegin = false;

	while (true)
	{
		ShowStorage();

		std::wcout << L"\nВведите ID товара или \"exit\" для выхода: ";
		GetLine(chooseId);

		if (chooseId == L"exit" || chooseId == L"Exit" && !isSellingBegin)
		{
			std::wcout << L"Выход из покупок\n\n";
			Sleep(1500);
			return;
		}
		else if (chooseId == L"exit" || chooseId == L"Exit")
		{
			//todo
		}
		else if (IsNumber(chooseId))
		{
			id = std::stoi(chooseId) - 1;

			if (id < 0 || id > sizeSt - 1)
				Err();
			else
			{
				std::wcout << L"Введите количество товара для покупки или \"0\" для выбора другого товара:";
				GetLine(chooseCount);

				if (chooseCount == L"0")
				{
					std::wcout << L"Отмена\n\n";
					Sleep(1500);
				}
				else if (IsNumber(chooseCount))
				{
					count = std::stoull(chooseCount);

					if (count < 1 || count > countArr[id])
					{
						std::wcout << L"Ошибка количества. Осталось на складе: " << countArr[id] << L"\n";
						Sleep(1500);
					}
					else
					{
						int checkId = IsNotSame(id, idArrCheck, checkSize);

						if (checkId < 0)
						{
							//todo
						}
						else
						{
							countArrCheck[checkId] += count;
							totalPriceArrCheck[checkId] += count * priceArr[id];
							countArr -= count;
						}

						if (!isSellingBegin)
						{
							isSellingBegin = true;
						}

						std::wcout << L"Товар добавлен в чек\n";
						Sleep(1500);
					}
				}
			}
		}
	}
}
