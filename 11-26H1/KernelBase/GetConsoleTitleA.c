/*
 * XREFs of GetConsoleTitleA @ 0x1801604D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleTitleA(LPSTR lpConsoleTitle, DWORD nSize)
{
  return GetConsoleTitleInternal2((__int64)lpConsoleTitle, nSize, 0, 0);
}
