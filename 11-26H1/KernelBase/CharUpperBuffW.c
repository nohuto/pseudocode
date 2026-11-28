/*
 * XREFs of CharUpperBuffW @ 0x18001DEF0
 * Callers:
 *     <none>
 * Callees:
 *     LCMapStringEx @ 0x18001E930 (LCMapStringEx.c)
 *     IsCharLowerA @ 0x180136290 (IsCharLowerA.c)
 */

DWORD __stdcall CharUpperBuffW(LPWSTR lpsz, DWORD cchLength)
{
  DWORD v4; // esi
  DWORD result; // eax
  WCHAR v6; // cx
  WCHAR v7; // cx

  if ( !cchLength )
    return 0;
  v4 = 0;
  result = LCMapStringEx(0LL, 0x200u, lpsz, cchLength, lpsz, cchLength, 0LL, 0LL, 0LL);
  if ( !result )
  {
    if ( cchLength )
    {
      do
      {
        v6 = lpsz[v4];
        if ( v6 <= 0xFFu && IsCharLowerA(v6) )
        {
          v7 = lpsz[v4];
          if ( ((v7 - 223) & 0xFFDF) != 0 )
            lpsz[v4] = v7 - 32;
        }
        ++v4;
      }
      while ( v4 < cchLength );
    }
    return cchLength;
  }
  return result;
}
