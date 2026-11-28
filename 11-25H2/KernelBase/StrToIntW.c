/*
 * XREFs of StrToIntW @ 0x1800CAD30
 * Callers:
 *     PathParseIconLocationW @ 0x1800DD5A0 (PathParseIconLocationW.c)
 * Callees:
 *     <none>
 */

int __stdcall StrToIntW(PCWSTR pszSrc)
{
  int result; // eax
  int v2; // edx
  int v3; // r10d
  PCWSTR v4; // r8
  int v5; // ecx
  int v6; // eax
  int v7; // ecx

  result = 0;
  if ( pszSrc )
  {
    LOWORD(v2) = *pszSrc;
    v3 = 0;
    if ( *pszSrc == 45 )
    {
      LOWORD(v2) = pszSrc[1];
      v3 = 1;
    }
    v4 = pszSrc + 1;
    if ( *pszSrc != 45 )
      v4 = pszSrc;
    if ( (unsigned int)(unsigned __int16)v2 - 48 <= 9 )
    {
      do
      {
        v5 = 5 * result;
        v6 = (unsigned __int16)v2;
        v2 = v4[1];
        ++v4;
        result = v6 + 2 * v5 - 48;
      }
      while ( (unsigned int)(v2 - 48) <= 9 );
    }
    v7 = -result;
    if ( !v3 )
      return result;
    return v7;
  }
  return result;
}
