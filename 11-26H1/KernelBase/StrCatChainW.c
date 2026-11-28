/*
 * XREFs of StrCatChainW @ 0x180136A00
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 */

DWORD __stdcall StrCatChainW(PWSTR pszDst, DWORD cchDst, DWORD ichAt, PCWSTR pszSrc)
{
  WCHAR v7; // cx

  if ( ichAt == -1 )
    ichAt = lstrlenW(pszDst);
  if ( cchDst )
  {
    while ( ichAt < cchDst )
    {
      v7 = *pszSrc;
      pszDst[ichAt] = *pszSrc;
      if ( !v7 )
        return ichAt;
      ++pszSrc;
      ++ichAt;
    }
    if ( ichAt == cchDst )
      pszDst[--ichAt] = 0;
  }
  return ichAt;
}
