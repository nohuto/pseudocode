/*
 * XREFs of IsValidNLSVersion @ 0x180141160
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     GetNamedLocaleHashNode @ 0x180022EA0 (GetNamedLocaleHashNode.c)
 */

DWORD __cdecl IsValidNLSVersion(NLS_FUNCTION function, LPCWSTR lpLocaleName, LPNLSVERSIONINFOEX lpVersionInformation)
{
  _DWORD *SortNode; // rax
  DWORD v6; // ecx

  if ( function == 1
    && lpVersionInformation
    && (lpVersionInformation->dwNLSVersionInfoSize == 12 || lpVersionInformation->dwNLSVersionInfoSize == 32)
    && GetNamedLocaleHashNode(lpLocaleName, 0LL) )
  {
    SortNode = GetSortNode((__int16 *)lpLocaleName, (__int64)lpVersionInformation, 0LL);
    if ( SortNode )
      return SortNode[54];
    v6 = 0;
  }
  else
  {
    v6 = 87;
  }
  SetLastError_0(v6);
  return 0;
}
