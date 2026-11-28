/*
 * XREFs of StrCmpCW @ 0x1800B90B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall StrCmpCW(LPCWSTR pszStr1, LPCWSTR pszStr2)
{
  WCHAR v2; // ax
  WCHAR v3; // r8

  if ( *pszStr1 )
  {
    while ( 1 )
    {
      v2 = *pszStr1;
      v3 = *pszStr2;
      if ( *pszStr1 != *pszStr2 )
        break;
      v2 = pszStr1[1];
      ++pszStr1;
      ++pszStr2;
      if ( !v2 )
        goto LABEL_4;
    }
  }
  else
  {
    v2 = 0;
LABEL_4:
    v3 = *pszStr2;
  }
  return v2 - v3;
}
