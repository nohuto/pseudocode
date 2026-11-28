/*
 * XREFs of CharLowerW @ 0x18001E230
 * Callers:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18001D580 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?CanonServer@@YAXPEBU_UrlParts@@@Z @ 0x18002B42C (-CanonServer@@YAXPEBU_UrlParts@@@Z.c)
 * Callees:
 *     LCMapStringEx @ 0x18001E930 (LCMapStringEx.c)
 *     IsCharUpperA @ 0x180136320 (IsCharUpperA.c)
 */

LPWSTR __stdcall CharLowerW(LPWSTR lpsz)
{
  int v2; // eax
  unsigned int v3; // edi
  unsigned int v4; // ebx
  LPWSTR v5; // rsi
  WCHAR v6; // cx
  LPWSTR lpDestStr; // [rsp+70h] [rbp+8h] BYREF

  lpDestStr = lpsz;
  if ( !lpsz )
    return 0LL;
  if ( ((unsigned __int64)lpsz & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v2 = wcslen(lpsz);
    v3 = v2 + 1;
    if ( v2 != -1 )
    {
      v4 = 0;
      v5 = lpDestStr;
      if ( !LCMapStringEx(0LL, 0x100u, lpDestStr, v3, lpDestStr, v2 + 1, 0LL, 0LL, 0LL) )
      {
        if ( v3 )
        {
          do
          {
            v6 = v5[v4];
            if ( v6 <= 0xFFu )
            {
              if ( IsCharUpperA(v6) )
                v5[v4] += 32;
            }
            ++v4;
          }
          while ( v4 < v3 );
        }
      }
    }
  }
  else
  {
    LCMapStringEx(0LL, 0x100u, (LPCWSTR)&lpDestStr, 1, (LPWSTR)&lpDestStr, 1, 0LL, 0LL, 0LL);
  }
  return lpDestStr;
}
