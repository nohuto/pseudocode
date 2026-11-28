/*
 * XREFs of GetConsoleOriginalTitleW @ 0x1801604B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleOriginalTitleW(LPWSTR lpConsoleTitle, DWORD nSize)
{
  return GetConsoleTitleInternal2((__int64)lpConsoleTitle, 2 * nSize, 1, 1);
}
