/*
 * XREFs of CharLowerW @ 0x18002FA90
 * Callers:
 *     ?CanonServer@@YAXPEBU_UrlParts@@@Z @ 0x18002D44C (-CanonServer@@YAXPEBU_UrlParts@@@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18002F320 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 * Callees:
 *     LCMapStringEx @ 0x180012030 (LCMapStringEx.c)
 *     IsCharUpperA @ 0x18012C880 (IsCharUpperA.c)
 */

LPWSTR __stdcall CharLowerW(LPWSTR lpsz)
{
  int v2; // eax
  LPWSTR v3; // rbx
  __int64 cchDest; // rdi
  LPWSTR lpDestStr; // [rsp+60h] [rbp+8h] BYREF

  lpDestStr = lpsz;
  if ( !lpsz )
    return 0LL;
  if ( ((unsigned __int64)lpsz & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v2 = wcslen(lpsz);
    v3 = lpDestStr;
    cchDest = (unsigned int)(v2 + 1);
    if ( v2 != -1 )
    {
      if ( !LCMapStringEx(0LL, 0x100u, lpDestStr, cchDest, lpDestStr, cchDest, 0LL, 0LL, 0LL) && (_DWORD)cchDest )
      {
        do
        {
          if ( *v3 <= 0xFFu )
          {
            if ( IsCharUpperA(*v3) )
              *v3 += 32;
          }
          ++v3;
          --cchDest;
        }
        while ( cchDest );
      }
      return lpDestStr;
    }
    return v3;
  }
  else
  {
    LCMapStringEx(0LL, 0x100u, (LPCWSTR)&lpDestStr, 1, (LPWSTR)&lpDestStr, 1, 0LL, 0LL, 0LL);
    return lpDestStr;
  }
}
