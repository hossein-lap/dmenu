/* See LICENSE file for copyright and license details. */
/* Default settings; can be overriden by command line. */

static int topbar = 1;            /* -b  option; if 0, dmenu appears at bottom */
static int fuzzy = 0;             /* -f  option; if 0, dmenu doesn't use fuzzy matching */
static int centered = 0;          /* -c option; centers dmenu on screen */
static int restrict_return = 0;   /* -r option; if 1, disables shift-return and ctrl-return */
static int min_width = 1000;      /* minimum width when centered */
static const char passchar = '*'; /* password character */
/* -fn option overrides fonts[0]; default X11 font or font set */
static const char *fonts[] = {
    "Monospace:size=12:antialias=true",
};
static const char *prompt      = NULL;      /* -p  option; prompt to the left of input field */
#include "colors/void.h"
// #include "colors/default.h"

/* -l and -g options; controls number of lines and columns in grid if > 0 */
static unsigned int lines      = 0;
static unsigned int columns    = 0;

/*
 * Characters not considered part of a word while deleting words
 * for example: " /?\"&[]"
 */
static const char worddelimiters[] = " ";

/* Size of the window border */
static unsigned int border_width = 0;
