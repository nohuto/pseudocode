/*
 * XREFs of GetConsoleOriginalTitleA @ 0x18015B7F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleOriginalTitleA(LPSTR lpConsoleTitle, DWORD nSize)
{
  return GetConsoleTitleInternal2((__int64)lpConsoleTitle, nSize, 0, 1);
}
