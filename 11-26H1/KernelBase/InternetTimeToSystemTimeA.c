/*
 * XREFs of InternetTimeToSystemTimeA @ 0x1800F0510
 * Callers:
 *     InternetTimeToSystemTimeW @ 0x18013BDD0 (InternetTimeToSystemTimeW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x1800F0550 (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
 */

BOOL __stdcall InternetTimeToSystemTimeA(LPCSTR lpszTime, SYSTEMTIME *pst, DWORD dwReserved)
{
  int v3; // ebx

  if ( !pst || !lpszTime || dwReserved )
  {
    v3 = 0;
    goto LABEL_7;
  }
  v3 = FInternalParseHttpDate((struct _FILETIME *)lpszTime, pst, lpszTime);
  if ( !v3 )
LABEL_7:
    SetLastError_0(0x57u);
  return v3;
}
