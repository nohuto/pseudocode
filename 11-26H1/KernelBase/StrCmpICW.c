/*
 * XREFs of StrCmpICW @ 0x1800A5030
 * Callers:
 *     SHRegGetBoolUSValueW @ 0x180047C20 (SHRegGetBoolUSValueW.c)
 * Callees:
 *     <none>
 */

int __stdcall StrCmpICW(LPCWSTR pszStr1, LPCWSTR pszStr2)
{
  int v3; // eax
  int v4; // r8d

  do
  {
    v3 = *pszStr1;
    if ( (unsigned __int16)(v3 - 65) <= 0x19u )
      v3 += 32;
    v4 = *pszStr2;
    if ( (unsigned __int16)(v4 - 65) <= 0x19u )
      v4 += 32;
    if ( !v3 )
      break;
    ++pszStr1;
    ++pszStr2;
  }
  while ( v3 == v4 );
  return v3 - v4;
}
