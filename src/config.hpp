#pragma once

#include <iostream>		
#include <locale>			// para usar: isalpha, isdigit, isalnum
#include <cstring>			// para usar: strcmp, strcpy, memcpy, strlen
#include <array>
#include <vector>		

#include <sys/stat.h>		// para usar: stat (usado em pathIsDir)

enum class Command
{
	END = 0,		
	NL,			
	NUMBER,		
	ID,			
	CHAR,		
	STRING,		
	COMMA,		
	BUILD,		
	ENDBUILD,	
	STATE,		
	TASK,		
	ENDTASK,	
	WRITE,		
	MOVE,		
	BLANK,		
	TAPE,		
	INTO,		
	RUN,		
	LIMIT,		
	INITIAL,	
	ACCEPT,		
	REJECT,		
	CHECK,		
	LEFT,		
	RIGHT,		
	STOP,		
	HALT,		
	ERROR,
	SIZE,
};

constexpr std::string tokNames[] =
{
	"EOF", 		"NL", 		"NUMBER", 	"ID", 		"CHAR", 
	"STRING",	"COMMA", 	"BUILD", 	"ENDBUILD", "STATE", 	
	"TASK",		"ENDTASK", 	"WRITE", 	"MOVE", 	"BLANK", 	
	"TAPE", 	"INTO",		"RUN", 		"LIMIT",	"INITIAL", 	
	"ACCEPT", 	"REJECT", 	"CHECK",	"LEFT", 	"RIGHT", 	
	"STOP",		"HALT",		"ERROR",
};

bool constexpr	catchError(Command cmd)
{
	return cmd == Command::ERROR || cmd > Command::ERROR;
}

constexpr std::string getTokenName(Command cmd)
{
	if(!catchError(cmd))
		return tokNames[static_cast<int>(cmd)];
	return tokNames[static_cast<int>(Command::ERROR)];
}


struct Reserved{ const std::string data; Command type;};	

const std::array<Reserved, static_cast<int>(Command::SIZE)> RESERVED_TYPES =
{
	Reserved{"build", 		Command::BUILD},
	Reserved{"endbuild", 	Command::ENDBUILD},
	Reserved{"state", 		Command::STATE},
	Reserved{"task", 		Command::TASK},
	Reserved{"endtask", 	Command::ENDTASK},
	Reserved{"write", 		Command::WRITE},
	Reserved{"move", 		Command::MOVE},
	Reserved{"blank", 		Command::BLANK},
	Reserved{"tape", 		Command::TAPE},
	Reserved{"into", 		Command::INTO},
	Reserved{"run", 		Command::RUN},
	Reserved{"limit", 		Command::LIMIT},
	Reserved{"initial", 	Command::INITIAL},
	Reserved{"accept", 		Command::ACCEPT},
	Reserved{"reject", 		Command::REJECT},
	Reserved{"check", 		Command::CHECK},
	Reserved{"left", 		Command::LEFT},
	Reserved{"L", 			Command::LEFT},		// atalho de left
	Reserved{"right", 		Command::RIGHT},
	Reserved{"R", 			Command::RIGHT},		// atalho de right
	Reserved{"stop", 		Command::STOP},
	Reserved{"S", 			Command::STOP},		// atalho de stop
	Reserved{"halt", 		Command::HALT},
};