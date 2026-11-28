/*
 * XREFs of GetConsoleTitleA @ 0x18015B830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleTitleA(LPSTR lpConsoleTitle, DWORD nSize)
{
  return GetConsoleTitleInternal2((__int64)lpConsoleTitle, nSize, 0, 0);
}
