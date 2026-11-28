/*
 * XREFs of GetConsoleTitleW @ 0x1800EE640
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleTitleInternal @ 0x1800EE6A8 (GetConsoleTitleInternal.c)
 */

DWORD __stdcall GetConsoleTitleW(LPWSTR lpConsoleTitle, DWORD nSize)
{
  __int64 v2; // r8

  if ( (int)GetConsoleTitleInternal((_DWORD)lpConsoleTitle, 2 * nSize, v2) < 0 )
    return 0;
  if ( nSize )
    *lpConsoleTitle = 0;
  return 0;
}
