/*
 * XREFs of StrCmpCA @ 0x180105260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall StrCmpCA(LPCSTR pszStr1, LPCSTR pszStr2)
{
  unsigned __int8 v2; // al
  unsigned __int8 v3; // r8

  if ( *pszStr1 )
  {
    while ( 1 )
    {
      v2 = *pszStr1;
      v3 = *pszStr2;
      if ( *pszStr1 != *pszStr2 )
        break;
      ++pszStr1;
      ++pszStr2;
      v2 = *pszStr1;
      if ( !*pszStr1 )
        goto LABEL_6;
    }
  }
  else
  {
    v2 = 0;
LABEL_6:
    v3 = *pszStr2;
  }
  return v2 - v3;
}
