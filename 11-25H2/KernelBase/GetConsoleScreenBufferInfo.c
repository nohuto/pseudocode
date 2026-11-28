/*
 * XREFs of GetConsoleScreenBufferInfo @ 0x1800BFCF0
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleScreenBufferInfoEx @ 0x1800BFD70 (GetConsoleScreenBufferInfoEx.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

BOOL __stdcall GetConsoleScreenBufferInfo(HANDLE hConsoleOutput, PCONSOLE_SCREEN_BUFFER_INFO lpConsoleScreenBufferInfo)
{
  BOOL result; // eax
  _CONSOLE_SCREEN_BUFFER_INFOEX ConsoleScreenBufferInfoEx; // [rsp+20h] [rbp-68h] BYREF

  memset_0(&ConsoleScreenBufferInfoEx.dwSize, 0, 0x5CuLL);
  ConsoleScreenBufferInfoEx.cbSize = 96;
  result = GetConsoleScreenBufferInfoEx(hConsoleOutput, &ConsoleScreenBufferInfoEx);
  if ( result )
  {
    lpConsoleScreenBufferInfo->dwSize = ConsoleScreenBufferInfoEx.dwSize;
    lpConsoleScreenBufferInfo->dwCursorPosition = ConsoleScreenBufferInfoEx.dwCursorPosition;
    lpConsoleScreenBufferInfo->wAttributes = ConsoleScreenBufferInfoEx.wAttributes;
    lpConsoleScreenBufferInfo->srWindow = ConsoleScreenBufferInfoEx.srWindow;
    lpConsoleScreenBufferInfo->dwMaximumWindowSize = ConsoleScreenBufferInfoEx.dwMaximumWindowSize;
  }
  return result;
}
