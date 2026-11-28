/*
 * XREFs of GetNLSVersionEx @ 0x1800FCC40
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180022EA0 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     GetNLSVersionHelper @ 0x1800FCCA8 (GetNLSVersionHelper.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall GetNLSVersionEx(NLS_FUNCTION function, LPCWSTR lpLocaleName, LPNLSVERSIONINFOEX lpVersionInformation)
{
  HANDLE NamedLocaleHashNode; // rax

  if ( function == 32769 )
    NamedLocaleHashNode = GetCurrentNlsCache(*(__int64 *)&function, (__int64)lpLocaleName)[2];
  else
    NamedLocaleHashNode = (HANDLE)GetNamedLocaleHashNode(lpLocaleName, 0LL);
  if ( lpVersionInformation && NamedLocaleHashNode )
    return GetNLSVersionHelper(function, NamedLocaleHashNode, lpVersionInformation);
  SetLastError_0(0x57u);
  return 0;
}
