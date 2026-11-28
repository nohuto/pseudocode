/*
 * XREFs of StrCmpNICA @ 0x1800C2110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall StrCmpNICA(LPCSTR pszStr1, LPCSTR pszStr2, int nChar)
{
  int v4; // r9d
  int v5; // edx

  if ( !nChar )
    return 0;
  do
  {
    v4 = *pszStr1;
    if ( (unsigned __int8)(*pszStr1 - 65) <= 0x19u )
      v4 += 32;
    v5 = *pszStr2;
    if ( (unsigned __int8)(*pszStr2 - 65) <= 0x19u )
      v5 += 32;
    if ( !--nChar )
      break;
    if ( !v4 )
      break;
    ++pszStr1;
    ++pszStr2;
  }
  while ( v4 == v5 );
  return v4 - v5;
}
