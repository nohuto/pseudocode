/*
 * XREFs of ReadConsoleInputA @ 0x180160770
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleInput @ 0x1800F0F84 (GetConsoleInput.c)
 */

BOOL __stdcall ReadConsoleInputA(
        HANDLE hConsoleInput,
        PINPUT_RECORD lpBuffer,
        DWORD nLength,
        LPDWORD lpNumberOfEventsRead)
{
  return GetConsoleInput((__int64)hConsoleInput, (__int64)lpBuffer, nLength, lpNumberOfEventsRead, 0, 0);
}
