/*
 * XREFs of CharUpperW @ 0x18001E420
 * Callers:
 *     <none>
 * Callees:
 *     LCMapStringEx @ 0x18001E930 (LCMapStringEx.c)
 *     IsCharLowerA @ 0x180136290 (IsCharLowerA.c)
 */

LPWSTR __stdcall CharUpperW(LPWSTR lpsz)
{
  int v2; // eax
  unsigned int v3; // edi
  unsigned int v4; // ebx
  LPWSTR v5; // rsi
  WCHAR v6; // cx
  WCHAR v7; // cx
  LPWSTR lpDestStr; // [rsp+80h] [rbp+8h] BYREF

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
      if ( !LCMapStringEx(0LL, 0x200u, lpDestStr, v3, lpDestStr, v2 + 1, 0LL, 0LL, 0LL) )
      {
        if ( v3 )
        {
          do
          {
            v6 = v5[v4];
            if ( v6 <= 0xFFu && IsCharLowerA(v6) )
            {
              v7 = v5[v4];
              if ( ((v7 - 223) & 0xFFDF) != 0 )
                v5[v4] = v7 - 32;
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
    LCMapStringEx(0LL, 0x200u, (LPCWSTR)&lpDestStr, 1, (LPWSTR)&lpDestStr, 1, 0LL, 0LL, 0LL);
  }
  return lpDestStr;
}
