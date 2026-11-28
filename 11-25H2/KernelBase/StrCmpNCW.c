/*
 * XREFs of StrCmpNCW @ 0x1800DF340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall StrCmpNCW(LPCWSTR pszStr1, LPCWSTR pszStr2, int nChar)
{
  int i; // r8d

  if ( !nChar )
    return 0;
  for ( i = nChar - 1; i; --i )
  {
    if ( !*pszStr1 )
      break;
    if ( *pszStr1 != *pszStr2 )
      break;
    ++pszStr1;
    ++pszStr2;
  }
  return *pszStr1 - *pszStr2;
}
