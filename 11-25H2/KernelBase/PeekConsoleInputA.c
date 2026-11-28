/*
 * XREFs of PeekConsoleInputA @ 0x1800EFF70
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleInput @ 0x1800EFF94 (GetConsoleInput.c)
 */

BOOL __stdcall PeekConsoleInputA(
        HANDLE hConsoleInput,
        PINPUT_RECORD lpBuffer,
        DWORD nLength,
        LPDWORD lpNumberOfEventsRead)
{
  return GetConsoleInput(hConsoleInput, 3, 0);
}
