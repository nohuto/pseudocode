/*
 * XREFs of StrCatChainW @ 0x18012CE90
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 */

DWORD __stdcall StrCatChainW(PWSTR pszDst, DWORD cchDst, DWORD ichAt, PCWSTR pszSrc)
{
  bool v7; // zf
  WCHAR *v8; // rcx
  WCHAR v9; // ax

  if ( ichAt == -1 )
    ichAt = lstrlenW(pszDst);
  if ( cchDst )
  {
    v7 = ichAt == cchDst;
    if ( ichAt >= cchDst )
    {
LABEL_8:
      if ( v7 )
        pszDst[--ichAt] = 0;
    }
    else
    {
      v8 = &pszDst[ichAt];
      while ( 1 )
      {
        v9 = *pszSrc++;
        *v8 = v9;
        if ( !v9 )
          break;
        ++ichAt;
        ++v8;
        v7 = ichAt == cchDst;
        if ( ichAt >= cchDst )
          goto LABEL_8;
      }
    }
  }
  return ichAt;
}
