#pragma once
#include <string>

namespace Input
{
	std::string GetString(const std::string& prompt);
	bool Confirm(const std::string& prompt);
}
