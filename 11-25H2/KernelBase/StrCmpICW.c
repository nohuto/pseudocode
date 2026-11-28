/*
 * XREFs of StrCmpICW @ 0x1800B5FF0
 * Callers:
 *     SHRegGetBoolUSValueW @ 0x1800AA760 (SHRegGetBoolUSValueW.c)
 * Callees:
 *     <none>
 */

int __stdcall StrCmpICW(LPCWSTR pszStr1, LPCWSTR pszStr2)
{
  int v4; // eax
  int v5; // edx

  do
  {
    v4 = *pszStr1++;
    if ( (unsigned __int16)(v4 - 65) <= 0x19u )
      v4 += 32;
    v5 = *pszStr2++;
    if ( (unsigned __int16)(v5 - 65) <= 0x19u )
      v5 += 32;
  }
  while ( v4 && v4 == v5 );
  return v4 - v5;
}
