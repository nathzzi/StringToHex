#include <iostream>
#include <iomanip>
#include <sstream>
#include <string>

std::string convertStringToHex(const std::string& text)
{
	std::ostringstream hexStream;

	hexStream << std::hex << std::uppercase;
	for (unsigned char character : text)
	{
		hexStream << std::setw(2) << std::setfill('0') << static_cast<int>(character);
	}

	std::string output = hexStream.str();
	return output;
}

int main()
{
	std::string text;
	std::cout << "Enter a string to convert in hex: ";
	std::getline(std::cin, text);

	std::string hexOutput = convertStringToHex(text);
	std::cout << "Converted string to hex is : " << hexOutput << std::endl;

	system("pause");
	return 0;
}