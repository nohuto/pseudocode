/*
 * XREFs of PeekConsoleInputA @ 0x1800F0F60
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleInput @ 0x1800F0F84 (GetConsoleInput.c)
 */

BOOL __stdcall PeekConsoleInputA(
        HANDLE hConsoleInput,
        PINPUT_RECORD lpBuffer,
        DWORD nLength,
        LPDWORD lpNumberOfEventsRead)
{
  return GetConsoleInput((_DWORD)hConsoleInput, (_DWORD)lpBuffer, nLength, (_DWORD)lpNumberOfEventsRead, 3, 0);
}
