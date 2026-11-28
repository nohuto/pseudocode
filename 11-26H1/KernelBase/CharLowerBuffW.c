/*
 * XREFs of CharLowerBuffW @ 0x18001DE60
 * Callers:
 *     <none>
 * Callees:
 *     LCMapStringEx @ 0x18001E930 (LCMapStringEx.c)
 *     IsCharUpperA @ 0x180136320 (IsCharUpperA.c)
 */

DWORD __stdcall CharLowerBuffW(LPWSTR lpsz, DWORD cchLength)
{
  DWORD v4; // esi
  DWORD result; // eax
  WCHAR v6; // cx

  if ( !cchLength )
    return 0;
  v4 = 0;
  result = LCMapStringEx(0LL, 0x100u, lpsz, cchLength, lpsz, cchLength, 0LL, 0LL, 0LL);
  if ( !result )
  {
    if ( cchLength )
    {
      do
      {
        v6 = lpsz[v4];
        if ( v6 <= 0xFFu )
        {
          if ( IsCharUpperA(v6) )
            lpsz[v4] += 32;
        }
        ++v4;
      }
      while ( v4 < cchLength );
    }
    return cchLength;
  }
  return result;
}
