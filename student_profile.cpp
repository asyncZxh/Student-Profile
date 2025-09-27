#include <iostream>
#include <string>
#include <unistd.h>
#include <thread>
#include <chrono>

const int maxSize = 100;
int count = -1;
struct studentInformation
{
	std::string studentName[maxSize];
	std::string studentID[maxSize];
	std::string studentAge[maxSize];
	std::string studentGender[maxSize];
	std::string studentAddress[maxSize];
	std::string studentEmail[maxSize];
};
studentInformation student;
char home();
void enterStudentInfo();
void editStudentInfo();
void displayStudentInfo(int);
void changeStudentInfo();
void editName(std::string);
void editID(std::string);
void editAge(std::string);
void editGender(std::string);
void editAddress(std::string);
void editEmail(std::string);
bool isInputValid(std::string);
bool isAgeValid(std::string);
void deleteStudentInfo();
bool exit();
int main()
{
	std::fill(student.studentName, student.studentName + maxSize, "                      ");
	std::fill(student.studentID, student.studentID + maxSize, "        ");
	std::fill(student.studentAge, student.studentAge + maxSize, "   ");
	std::fill(student.studentGender, student.studentGender + maxSize, " ");
	std::fill(student.studentAddress, student.studentAddress + maxSize, "                                   ");
	std::fill(student.studentEmail, student.studentEmail + maxSize, "                           ");
	char choose;
	bool running = true;
	std::string back;
	do
	{
		choose = home();
		switch (choose)
		{
		case '1':
			if (count < 100)
			{
				enterStudentInfo();
			}
			else
			{
				std::cout << "List is currently full\n";
			}
			break;
		case '2':
			editStudentInfo();
			break;
		case '3':
		{
			if (count != -1)
			{
				std::cout << "________________________________________________________________________________________________________________________________________________\n";
				std::cout << "| No. |       Student Name       |        ID        |   Age   |   Gender   |               Address               |            Email            |\n";
				std::cout << "‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾\n";
				displayStudentInfo(0);
				std::cout << std::endl
						  << std::endl;
			}
			else
			{
				std::cout << "________________________________________________________________________________________________________________________________________________\n";
				std::cout << "| No. |       Student Name       |        ID        |   Age   |   Gender   |               Address               |            Email            |\n";
				std::cout << "‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾\n";
				std::cout << std::endl
						  << std::endl;
				std::cout << "                                                                No Information\n\n";
				std::cout << std::endl
						  << std::endl;
			}

			std::string back;
			do
			{
				std::cout << "[0]Back\n";
				std::cout << ">> ";
				std::cin >> back;
				if (back != "0" || back.size() > 1)
				{
					std::cout << "(enter 0 to back)\n";
				}
			} while (back != "0" || back.size() > 1);
			std::cout << std::endl
					  << std::endl;
			break;
		}
		case '0':
			running = exit();
			break;
		}
	} while (running == true);
	std::cout << std::endl
			  << std::endl;

	return 0;
}
char home()
{
	std::string choose;
	do
	{
		std::cout << "STUDENTS PROFILE\n\n";
		std::cout << "[1]Enter Student Information\n";
		std::cout << "[2]Edit Student Information\n";
		std::cout << "[3]View Student Information\n";
		std::cout << "[0]Exit\n\n";
		std::cout << ">> ";
		std::cin >> choose;
		if ((choose < "1" || choose > "3" || choose.length() > 1) && choose != "0")
		{
			std::cout << "(enter from 1-3 or 0)\n\n";
			sleep(2);
		}
	} while ((choose < "1" || choose > "3" || choose.length() > 1) && choose != "0");
	std::cout << std::endl
			  << std::endl;
	return choose[0];
}
void enterStudentInfo()
{
	bool running = true;
	std::string loop;
	while (running)
	{
		std::string name, ID, age, gender, address, email;
		do
		{
			std::cout << "Enter Student Name: ";
			std::getline(std::cin >> std::ws, name);
			if (name.length() > 24)
			{
				std::cout << "(up to 24 characters)\n";
				sleep(1);
			}
		} while (name.length() > 24);
		for (int i = 0; i < name.length(); ++i)
		{
			student.studentName[count + 1][i] = name[i];
		}

		do
		{
			std::cout << "Enter Student ID: ";
			std::cin >> ID;
			if (ID.length() > 8 || ID.length() < 8)
			{
				std::cout << "(enter 8 characters)\n";
				sleep(1);
			}
		} while (ID.length() > 8 || ID.length() < 8);
		for (int i = 0; i < ID.length(); ++i)
		{
			student.studentID[count + 1][i] = ID[i];
		}

		do
		{
			std::cout << "Enter Student Age: ";
			std::cin >> age;
			if (!isInputValid(age))
			{
				std::cout << "(invalid input)\n";
			}
		} while (!isInputValid(age));
		for (int i = 0; i < age.length(); ++i)
		{
			student.studentAge[count + 1][i] = age[i];
		}

		do
		{
			std::cout << "Enter Student Gender: ";
			std::cin >> gender;
			for (int i = 0; i < gender.length(); ++i)
			{
				gender[i] = std::tolower(gender[i]);
			}
			if (gender != "male" && gender != "m" && gender != "female" && gender != "f")
			{
				std::cout << "(enter male or m / female or f)\n";
				sleep(1);
			}
		} while (gender != "male" && gender != "m" && gender != "female" && gender != "f");
		{
			for (int i = 0; i < gender.length(); ++i)
			{
				gender[i] = std::tolower(gender[i]);
			}
		}
		if (gender == "male" || gender == "m")
		{
			gender = "M";
		}
		else if (gender == "female" || gender == "f")
		{
			gender = "F";
		}
		student.studentGender[count + 1][0] = gender[0];

		do
		{
			std::cout << "Enter Student Address: ";
			std::getline(std::cin >> std::ws, address);
			if (address.length() > 35)
			{
				std::cout << "(enter up to 35 characters)\n";
				sleep(1);
			}
		} while (address.length() > 35);
		for (int i = 0; i < address.length(); ++i)
		{
			student.studentAddress[count + 1][i] = address[i];
		}

		do
		{
			std::cout << "Enter Student Email: ";
			std::cin >> email;
			if (email.length() > 27)
			{
				std::cout << "(enter up to 27 characters)\n";
				sleep(1);
			}
		} while (email.length() > 27);
		for (int i = 0; i < email.length(); ++i)
		{
			student.studentEmail[count + 1][i] = email[i];
		}

		count++;
		std::cout << std::endl
				  << std::endl;

		do
		{
			std::cout << "Enter again?(Y/N): ";
			std::cin >> loop;
			loop[0] = std::toupper(loop[0]);
			if ((loop != "Y" && loop != "N") || loop.length() > 1)
			{
				std::cout << "(enter Y or N)\n";
				sleep(1);
			}
		} while ((loop != "Y" && loop != "N") || loop.length() > 1);
		loop == "N" ? running = false : true;
	}
	std::cout << std::endl
			  << std::endl;
}
void editStudentInfo()
{
	bool running = true;
	while (running)
	{
		std::string input;
		do
		{
			std::cout << "[1]Change Information\n";
			std::cout << "[2]Delete Information\n";
			std::cout << "[0]Back\n";
			std::cout << ">> ";
			std::cin >> input;
			if ((input != "1" && input != "2" && input != "0") || input.length() > 1)
			{
				std::cout << "(enter 1-2 or 0)\n";
				sleep(1);
			}
		} while ((input != "1" && input != "2" && input != "0") || input.length() > 1);
		std::cout << std::endl
				  << std::endl;

		switch (input[0])
		{
		case '1':
			changeStudentInfo();
			break;
		case '2':
			deleteStudentInfo();
			break;
		case '0':
			running = exit();
			break;
		}
	}
	std::cout << std::endl
			  << std::endl;
}
void changeStudentInfo()
{
	std::string input;
	bool running = true;
	std::string name, ID, age, gender, address, email;
	do
	{
		do
		{
			std::cout << "[1]Edit Name\n";
			std::cout << "[2]Edit ID\n";
			std::cout << "[3]Edit Age\n";
			std::cout << "[4]Gender\n";
			std::cout << "[5]Address\n";
			std::cout << "[6]Email\n";
			std::cout << "[0]Back\n";
			std::cout << ">> ";
			std::cin >> input;
			if ((input < "1" || input > "6" || input.size() > 1) && input != "0")
			{
				std::cout << "(enter 1-6 or 0)\n";
				sleep(1);
			}
		} while ((input < "1" || input > "6" || input.size() > 1) && input != "0");
		std::cout << std::endl
				  << std::endl;

		switch (input[0])
		{
		case '1':
			editName(name);
			break;
		case '2':
			editID(ID);
			break;
		case '3':
			editAge(age);
			break;
		case '4':
			editGender(gender);
			break;
		case '5':
			editAddress(address);
			break;
		case '6':
			editEmail(email);
			break;
		case '0':
			running = exit();
			break;
		}
	} while (running);
	std::cout << std::endl
			  << std::endl;
}
void editName(std::string name)
{
	std::cout << "________________________________________________________________________________________________________________________________________________\n";
	std::cout << "| No. |       Student Name       |        ID        |   Age   |   Gender   |               Address               |            Email            |\n";
	std::cout << "‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾\n";
	displayStudentInfo(0);
	std::cout << "\n\n";
	if (count != -1)
	{
		int input;
		std::string convert;
		do
		{
			std::cout << "Select No.: ";
			std::cin >> convert;
			if (!isInputValid(convert))
			{
				std::cout << "(please select a valid No.)\n";
				continue;
			}
			input = std::stoi(convert);
			input--;
			if (input > count || input < 0 || std::cin.fail())
			{
				std::cout << "(please select a valid No.)\n";
				std::cin.clear();
				std::cin.ignore(INT_MAX, '\n');
			}
		} while (input > count || input < 0 || std::cin.fail() || convert.length() > 3 || !isInputValid(convert));

		do
		{
			std::cout << "Student Name: " << student.studentName[input] << "\n";
			for (int i = 0; i < student.studentName[input].length(); ++i)
			{
				student.studentName[input][i] = ' ';
			}
			std::cout << "Enter new name: ";
			std::getline(std::cin >> std::ws, name);
			if (name.length() > 24)
			{
				std::cout << "(up to 24 characters)\n";
				sleep(1);
			}
		} while (name.length() > 24);
		for (int i = 0; i < name.length(); ++i)
		{
			student.studentName[input][i] = name[i];
		}
		for (int i = 1; i <= 3; ++i)
		{
			std::cout << ".";
			std::this_thread::sleep_for(std::chrono::milliseconds(500));
			if (i == 3)
			{
				sleep(1);
				std::cout << "updated!";
				sleep(1);
				std::cout << "\n";
			}
		}
	}
	else
	{
		std::cout << "                                                                No Information\n\n";
	}
	std::cout << "\n";
	std::string back;
	do
	{
		std::cout << "[0]Back\n";
		std::cout << ">> ";
		std::cin >> back;
		if (back != "0" || back.size() > 1)
		{
			std::cout << "(enter 0 to back)\n";
		}
	} while (back != "0" || back.size() > 1);
	std::cout << std::endl
			  << std::endl;
}
void editID(std::string ID)
{
	std::cout << "________________________________________________________________________________________________________________________________________________\n";
	std::cout << "| No. |       Student Name       |        ID        |   Age   |   Gender   |               Address               |            Email            |\n";
	std::cout << "‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾\n";
	displayStudentInfo(0);
	std::cout << "\n\n";
	if (count != -1)
	{
		int input;
		std::string convert;
		do
		{
			std::cout << "Select No.: ";
			std::cin >> convert;
			if (!isInputValid(convert))
			{
				std::cout << "(please select a valid No.)\n";
				continue;
			}
			input = std::stoi(convert);
			input--;
			if (input > count || input < 0 || std::cin.fail())
			{
				std::cout << "(please select a valid No.)\n";
				std::cin.clear();
				std::cin.ignore(INT_MAX, '\n');
			}
		} while (input > count || input < 0 || std::cin.fail() || convert.length() > 3 || !isInputValid(convert));

		do
		{
			std::cout << "Student ID: " << student.studentID[input] << "\n";
			for (int i = 0; i < student.studentID[input].length(); ++i)
			{
				student.studentID[input][i] = ' ';
			}
			std::cout << "Enter new ID: ";
			std::getline(std::cin >> std::ws, ID);
			if (ID.length() > 8)
			{
				std::cout << "(up to 8 characters)\n";
				sleep(1);
			}
		} while (ID.length() > 8);
		for (int i = 0; i < ID.length(); ++i)
		{
			student.studentID[input][i] = ID[i];
		}
		for (int i = 1; i <= 3; ++i)
		{
			std::cout << ".";
			std::this_thread::sleep_for(std::chrono::milliseconds(500));
			if (i == 3)
			{
				sleep(1);
				std::cout << "updated!";
				sleep(1);
				std::cout << "\n";
			}
		}
	}
	else
	{
		std::cout << "                                                                No Information\n\n";
	}
	std::cout << "\n";
	std::string back;
	do
	{
		std::cout << "[0]Back\n";
		std::cout << ">> ";
		std::cin >> back;
		if (back != "0" || back.size() > 1)
		{
			std::cout << "(enter 0 to back)\n";
		}
	} while (back != "0" || back.size() > 1);
	std::cout << std::endl
			  << std::endl;
}
void editAge(std::string age)
{
	std::cout << "________________________________________________________________________________________________________________________________________________\n";
	std::cout << "| No. |       Student Name       |        ID        |   Age   |   Gender   |               Address               |            Email            |\n";
	std::cout << "‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾\n";
	displayStudentInfo(0);
	std::cout << "\n\n";
	if (count != -1)
	{
		int input;
		std::string convert;
		do
		{
			std::cout << "Select No.: ";
			std::cin >> convert;
			if (!isInputValid(convert))
			{
				std::cout << "(please select a valid No.)\n";
				continue;
			}
			input = std::stoi(convert);
			input--;
			if (input > count || input < 0 || std::cin.fail())
			{
				std::cout << "(please select a valid No.)\n";
				std::cin.clear();
				std::cin.ignore(INT_MAX, '\n');
			}
		} while (input > count || input < 0 || std::cin.fail() || convert.length() > 3 || !isInputValid(convert));

		do
		{
			std::cout << "Student Age: " << student.studentAge[input] << "\n";
			for (int i = 0; i < student.studentAge[input].length(); ++i)
			{
				student.studentAge[input][i] = ' ';
			}
			std::cout << "Enter new age: ";
			std::getline(std::cin >> std::ws, age);
			if (age.length() > 2)
			{
				std::cout << "(up to 2 characters)\n";
				sleep(1);
			}
		} while (age.length() > 2);
		for (int i = 0; i < age.length(); ++i)
		{
			student.studentAge[input][i] = age[i];
		}
		for (int i = 1; i <= 3; ++i)
		{
			std::cout << ".";
			std::this_thread::sleep_for(std::chrono::milliseconds(500));
			if (i == 3)
			{
				sleep(1);
				std::cout << "updated!";
				sleep(1);
				std::cout << "\n";
			}
		}
	}
	else
	{
		std::cout << "                                                                No Information\n\n";
	}
	std::cout << "\n";
	std::string back;
	do
	{
		std::cout << "[0]Back\n";
		std::cout << ">> ";
		std::cin >> back;
		if (back != "0" || back.size() > 1)
		{
			std::cout << "(enter 0 to back)\n";
		}
	} while (back != "0" || back.size() > 1);
	std::cout << std::endl
			  << std::endl;
}
void editGender(std::string gender)
{
	std::cout << "________________________________________________________________________________________________________________________________________________\n";
	std::cout << "| No. |       Student Name       |        ID        |   Age   |   Gender   |               Address               |            Email            |\n";
	std::cout << "‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾\n";
	displayStudentInfo(0);
	std::cout << "\n\n";
	if (count != -1)
	{
		int input;
		std::string convert;
		do
		{
			std::cout << "Select No.: ";
			std::cin >> convert;
			if (!isInputValid(convert))
			{
				std::cout << "(please select a valid No.)\n";
				continue;
			}
			input = std::stoi(convert);
			input--;
			if (input > count || input < 0 || std::cin.fail())
			{
				std::cout << "(please select a valid No.)\n";
				std::cin.clear();
				std::cin.ignore(INT_MAX, '\n');
			}
		} while (input > count || input < 0 || std::cin.fail() || convert.length() > 3 || !isInputValid(convert));

		do
		{
			std::cout << "Student Gender: " << student.studentGender[input] << "\n";
			for (int i = 0; i < student.studentGender[input].length(); ++i)
			{
				student.studentGender[input][i] = ' ';
			}
			std::cout << "Enter new gender: ";
			std::cin >> gender;
			for (int i = 0; i < gender.length(); ++i)
			{
				gender[i] = std::tolower(gender[i]);
			}
			if (gender != "male" && gender != "m" && gender != "female" && gender != "f")
			{
				std::cout << "(enter male or m / female or f)\n";
				sleep(1);
			}
		} while (gender != "male" && gender != "m" && gender != "female" && gender != "f");
		{
			for (int i = 0; i < gender.length(); ++i)
			{
				gender[i] = std::tolower(gender[i]);
			}
		}
		if (gender == "male" || gender == "m")
		{
			gender = "M";
		}
		else if (gender == "female" || gender == "f")
		{
			gender = "F";
		}
		student.studentGender[count + 1][0] = gender[0];

		for (int i = 1; i <= 3; ++i)
		{
			std::cout << ".";
			std::this_thread::sleep_for(std::chrono::milliseconds(500));
			if (i == 3)
			{
				sleep(1);
				std::cout << "updated!";
				sleep(1);
				std::cout << "\n";
			}
		}
	}
	else
	{
		std::cout << "                                                                No Information\n\n";
	}
	std::cout << "\n";
	std::string back;
	do
	{
		std::cout << "[0]Back\n";
		std::cout << ">> ";
		std::cin >> back;
		if (back != "0" || back.size() > 1)
		{
			std::cout << "(enter 0 to back)\n";
		}
	} while (back != "0" || back.size() > 1);
	std::cout << std::endl
			  << std::endl;
}
void editAddress(std::string address)
{
	std::cout << "________________________________________________________________________________________________________________________________________________\n";
	std::cout << "| No. |       Student Name       |        ID        |   Age   |   Gender   |               Address               |            Email            |\n";
	std::cout << "‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾\n";
	displayStudentInfo(0);
	std::cout << "\n\n";
	if (count != -1)
	{
		int input;
		std::string convert;
		do
		{
			std::cout << "Select No.: ";
			std::cin >> convert;
			if (!isInputValid(convert))
			{
				std::cout << "(please select a valid No.)\n";
				continue;
			}
			input = std::stoi(convert);
			input--;
			if (input > count || input < 0 || std::cin.fail())
			{
				std::cout << "(please select a valid No.)\n";
				std::cin.clear();
				std::cin.ignore(INT_MAX, '\n');
			}
		} while (input > count || input < 0 || std::cin.fail() || convert.length() > 3 || !isInputValid(convert));

		do
		{
			std::cout << "Student Address: " << student.studentAddress[input] << "\n";
			for (int i = 0; i < student.studentAddress[input].length(); ++i)
			{
				student.studentAddress[input][i] = ' ';
			}
			std::cout << "Enter new address: ";
			std::getline(std::cin >> std::ws, address);
			if (address.length() > 35)
			{
				std::cout << "(up to 35 characters)\n";
				sleep(1);
			}
		} while (address.length() > 35);
		for (int i = 0; i < address.length(); ++i)
		{
			student.studentAddress[input][i] = address[i];
		}
		for (int i = 1; i <= 3; ++i)
		{
			std::cout << ".";
			std::this_thread::sleep_for(std::chrono::milliseconds(500));
			if (i == 3)
			{
				sleep(1);
				std::cout << "updated!";
				sleep(1);
				std::cout << "\n";
			}
		}
	}
	else
	{
		std::cout << "                                                                No Information\n\n";
	}
	std::cout << "\n";
	std::string back;
	do
	{
		std::cout << "[0]Back\n";
		std::cout << ">> ";
		std::cin >> back;
		if (back != "0" || back.size() > 1)
		{
			std::cout << "(enter 0 to back)\n";
		}
	} while (back != "0" || back.size() > 1);
	std::cout << std::endl
			  << std::endl;
}
void editEmail(std::string email)
{
	std::cout << "________________________________________________________________________________________________________________________________________________\n";
	std::cout << "| No. |       Student Name       |        ID        |   Age   |   Gender   |               Address               |            Email            |\n";
	std::cout << "‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾\n";
	displayStudentInfo(0);
	std::cout << "\n\n";
	if (count != -1)
	{
		int input;
		std::string convert;
		do
		{
			std::cout << "Select No.: ";
			std::cin >> convert;
			if (!isInputValid(convert))
			{
				std::cout << "(please select a valid No.)\n";
				continue;
			}
			input = std::stoi(convert);
			input--;
			if (input > count || input < 0 || std::cin.fail())
			{
				std::cout << "(please select a valid No.)\n";
				std::cin.clear();
				std::cin.ignore(INT_MAX, '\n');
			}
		} while (input > count || input < 0 || std::cin.fail() || convert.length() > 3 || !isInputValid(convert));

		do
		{
			std::cout << "Student email: " << student.studentEmail[input] << "\n";
			for (int i = 0; i < student.studentEmail[input].length(); ++i)
			{
				student.studentEmail[input][i] = ' ';
			}
			std::cout << "Enter new email: ";
			std::getline(std::cin >> std::ws, email);
			if (email.length() > 27)
			{
				std::cout << "(up to 27 characters)\n";
				sleep(1);
			}
		} while (email.length() > 27);
		for (int i = 0; i < email.length(); ++i)
		{
			student.studentEmail[input][i] = email[i];
		}
		for (int i = 1; i <= 3; ++i)
		{
			std::cout << ".";
			std::this_thread::sleep_for(std::chrono::milliseconds(500));
			if (i == 3)
			{
				sleep(1);
				std::cout << "updated!";
				sleep(1);
				std::cout << "\n";
			}
		}
	}
	else
	{
		std::cout << "                                                                No Information\n\n";
	}
	std::cout << "\n";
	std::string back;
	do
	{
		std::cout << "[0]Back\n";
		std::cout << ">> ";
		std::cin >> back;
		if (back != "0" || back.size() > 1)
		{
			std::cout << "(enter 0 to back)\n";
		}
	} while (back != "0" || back.size() > 1);
	std::cout << std::endl
			  << std::endl;
}
bool isInputValid(std::string convert)
{
	if (convert.length() > 3)
	{
		return false;
	}
	else
	{
		for (int i = 0; i < convert.length(); ++i)
		{
			if (convert[i] - '0' >= '0' - '0' && convert[i] - '0' <= '9' - '0')
			{
				continue;
			}
			return false;
		}
		return true;
	}
}
bool isAgeValid(std::string age)
{
	for (int i = 0; i < age.length(); ++i)
	{
		if (age[i] - '0' >= '0' - '0' && age[i] - '0' <= '9' - '0')
		{
			continue;
		}
		return false;
	}
	return true;
}
void deleteStudentInfo()
{
	std::cout << "________________________________________________________________________________________________________________________________________________\n";
	std::cout << "| No. |       Student Name       |        ID        |   Age   |   Gender   |               Address               |            Email            |\n";
	std::cout << "‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾\n";
	displayStudentInfo(0);
	std::cout << "\n\n";
	if (count != -1)
	{
		int input;
		std::string convert;
		do
		{
			std::cout << "Select No.: ";
			std::cin >> convert;
			if (!isInputValid(convert))
			{
				std::cout << "(please select a valid No.)\n";
				continue;
			}
			input = std::stoi(convert);
			input--;
			if (input > count || input < 0 || std::cin.fail())
			{
				std::cout << "(please select a valid No.)\n";
				std::cin.clear();
				std::cin.ignore(INT_MAX, '\n');
			}
		} while (input > count || input < 0 || std::cin.fail() || convert.length() > 3 || !isInputValid(convert));
		for (int i = input; i < count; ++i)
		{
			student.studentName[i] = student.studentName[i + 1];
			student.studentID[i] = student.studentID[i + 1];
			student.studentAge[i] = student.studentAge[i + 1];
			student.studentGender[i] = student.studentGender[i + 1];
			student.studentAddress[i] = student.studentAddress[i + 1];
			student.studentEmail[i] = student.studentEmail[i + 1];
		}
		student.studentName[count] = "                      ";
		student.studentID[count] = "        ";
		student.studentAge[count] = "   ";
		student.studentGender[count] = " ";
		student.studentAddress[count] = "                                   ";
		student.studentEmail[count] = "                           ";
		count--;
		for (int i = 1; i <= 3; ++i)
		{
			std::cout << ".";
			std::this_thread::sleep_for(std::chrono::milliseconds(500));
			if (i == 3)
			{
				sleep(1);
				std::cout << "information deleted!";
				sleep(1);
				std::cout << "\n";
			}
		}
	}
	else
	{
		std::cout << "                                                                No Information\n\n";
	}
	std::cout << "\n";
	std::string back;
	do
	{
		std::cout << "[0]Back\n";
		std::cout << ">> ";
		std::cin >> back;
		if (back != "0" || back.size() > 1)
		{
			std::cout << "(enter 0 to back)\n";
		}
	} while (back != "0" || back.size() > 1);
	std::cout << std::endl
			  << std::endl;
}
void displayStudentInfo(int x)
{
	if (x <= count)
	{
		std::cout << (x + 1 < 10 ? "|  " : x + 1 >= 10 && x + 1 < maxSize ? "| "
																		  : "| ")
				  << x + 1 << (x + 1 < 10 ? "  | " : x + 1 >= 10 && x + 1 < maxSize ? "  | "
																					: " | ")
				  << student.studentName[x] << "   |     " << student.studentID[x] << "     |   " << student.studentAge[x] << "   |     " << student.studentGender[x] << "      | " << student.studentAddress[x] << " | " << student.studentEmail[x] << " |\n";
		displayStudentInfo(x + 1);
	}
}
bool exit()
{
	return false;
}