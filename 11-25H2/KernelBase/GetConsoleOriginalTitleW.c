/*
 * XREFs of GetConsoleOriginalTitleW @ 0x18015B810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleOriginalTitleW(LPWSTR lpConsoleTitle, DWORD nSize)
{
  return GetConsoleTitleInternal2((__int64)lpConsoleTitle, 2 * nSize, 1, 1);
}
