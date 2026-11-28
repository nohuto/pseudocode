/*
 * XREFs of WriteConsoleOutputA @ 0x18015BD30
 * Callers:
 *     <none>
 * Callees:
 *     WriteConsoleOutputInternal @ 0x1800E8D34 (WriteConsoleOutputInternal.c)
 */

BOOL __stdcall WriteConsoleOutputA(
        HANDLE hConsoleOutput,
        const CHAR_INFO *lpBuffer,
        COORD dwBufferSize,
        COORD dwBufferCoord,
        PSMALL_RECT lpWriteRegion)
{
  return WriteConsoleOutputInternal(
           (__int64)hConsoleOutput,
           (void *)lpBuffer,
           *(_DWORD *)&dwBufferSize,
           *(_DWORD *)&dwBufferCoord,
           (__int16 *)lpWriteRegion,
           0);
}
