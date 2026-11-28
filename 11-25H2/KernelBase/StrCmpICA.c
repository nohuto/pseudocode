/*
 * XREFs of StrCmpICA @ 0x1800CCF40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall StrCmpICA(LPCSTR pszStr1, LPCSTR pszStr2)
{
  int v3; // eax
  int v4; // r8d

  do
  {
    v3 = *pszStr1++;
    if ( (unsigned int)(v3 - 65) <= 0x19 )
      v3 += 32;
    v4 = *pszStr2++;
    if ( (unsigned int)(v4 - 65) <= 0x19 )
      v4 += 32;
  }
  while ( v3 && v3 == v4 );
  return v3 - v4;
}
