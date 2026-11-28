/*
 * XREFs of CharUpperW @ 0x1800B6040
 * Callers:
 *     <none>
 * Callees:
 *     LCMapStringEx @ 0x180012030 (LCMapStringEx.c)
 *     IsCharLowerA @ 0x18012C800 (IsCharLowerA.c)
 */

LPWSTR __stdcall CharUpperW(LPWSTR lpsz)
{
  int v2; // eax
  LPWSTR v3; // rbx
  __int64 cchDest; // rdi
  WCHAR v5; // ax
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
      if ( !LCMapStringEx(0LL, 0x200u, lpDestStr, cchDest, lpDestStr, cchDest, 0LL, 0LL, 0LL) && (_DWORD)cchDest )
      {
        do
        {
          if ( *v3 <= 0xFFu )
          {
            if ( IsCharLowerA(*v3) )
            {
              v5 = *v3;
              if ( *v3 != 223 && v5 != 255 )
                *v3 = v5 - 32;
            }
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
    LCMapStringEx(0LL, 0x200u, (LPCWSTR)&lpDestStr, 1, (LPWSTR)&lpDestStr, 1, 0LL, 0LL, 0LL);
    return lpDestStr;
  }
}
