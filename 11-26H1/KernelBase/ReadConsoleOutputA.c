/*
 * XREFs of ReadConsoleOutputA @ 0x1801607C0
 * Callers:
 *     <none>
 * Callees:
 *     ReadConsoleOutputInternal @ 0x1800E6E34 (ReadConsoleOutputInternal.c)
 */

BOOL __stdcall ReadConsoleOutputA(
        HANDLE hConsoleOutput,
        PCHAR_INFO lpBuffer,
        COORD dwBufferSize,
        COORD dwBufferCoord,
        PSMALL_RECT lpReadRegion)
{
  return ReadConsoleOutputInternal(
           (int)hConsoleOutput,
           (__int64)lpBuffer,
           *(_DWORD *)&dwBufferSize,
           *(_DWORD *)&dwBufferCoord,
           (__int16 *)lpReadRegion,
           0);
}
