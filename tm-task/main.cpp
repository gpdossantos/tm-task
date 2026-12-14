#include "src/config.hpp"

int main(void)
{
	Command c1 = Command::BUILD;
	Command c2 = Command::TASK;
	Command c3 = Command::TAPE;
	std::cout << getTokenName(c1) + " " + getTokenName(c2) + " " + getTokenName(c3) << std::endl;
	return 0;
}