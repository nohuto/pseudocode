/*
 * XREFs of StrCmpICA @ 0x1800CE420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall StrCmpICA(LPCSTR pszStr1, LPCSTR pszStr2)
{
  int v4; // eax
  int v5; // edx

  do
  {
    v4 = *pszStr1;
    if ( (unsigned __int8)(*pszStr1 - 65) <= 0x19u )
      v4 += 32;
    v5 = *pszStr2;
    if ( (unsigned __int8)(*pszStr2 - 65) <= 0x19u )
      v5 += 32;
    if ( !v4 )
      break;
    ++pszStr1;
    ++pszStr2;
  }
  while ( v4 == v5 );
  return v4 - v5;
}
