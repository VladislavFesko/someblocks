//Modify this file to change what commands output to your statusbar, and recompile using the make command.
static const Block blocks[] = {
	/*Icon*/	/*Command*/		                            /*Update Interval*/	/*Update Signal*/
    {"",        "sb-volume",         0,      10},
	{" ",      "free -h | awk '/^Mem/ { print $3 }' | sed s/i//g",	10,		14},
    {"",        "cat /tmp/dwl-keymap",                      0,      3},
    {"",        "sb-battery",        10,     2},
    {"",        "sb-network",        5,      4},
	{"",        "date '+%a %d %b %H:%M'",					5,		1},
};



//sets delimeter between status commands. NULL character ('\0') means no delimeter.
static char delim[] = " | ";
static unsigned int delimLen = 7;
