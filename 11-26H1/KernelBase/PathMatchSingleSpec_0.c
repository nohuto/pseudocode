/*
 * XREFs of PathMatchSingleSpec_0 @ 0x18001E530
 * Callers:
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x18001DF90 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     PathMatchSpecW @ 0x18001E100 (PathMatchSpecW.c)
 *     PathMatchSingleSpec_0 @ 0x18001E530 (PathMatchSingleSpec_0.c)
 *     PathMatchSpecExW @ 0x180109610 (PathMatchSpecExW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     PathMatchSingleSpec_0 @ 0x18001E530 (PathMatchSingleSpec_0.c)
 *     LCMapStringEx @ 0x18001E930 (LCMapStringEx.c)
 */

__int64 __fastcall PathMatchSingleSpec_0(__int16 *a1, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int16 *v4; // rdi
  __int16 *v5; // rbx
  int v6; // eax
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // cx
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int16 v12; // ax
  unsigned __int16 v13; // ax
  __int16 v14; // ax
  __int64 SrcStr; // [rsp+78h] [rbp+10h] BYREF
  __int64 DestStr; // [rsp+88h] [rbp+20h] BYREF

  v4 = a2;
  v5 = a1;
  if ( !a2 || !a1 )
    return 0LL;
  if ( (a3 & 0x10000) == 0 && *a2 == 32 )
  {
    do
      ++v4;
    while ( *v4 == 32 );
  }
  while ( 1 )
  {
    while ( 1 )
    {
      v6 = *v4;
      if ( !*v5 )
      {
        if ( !(_WORD)v6 )
          return 1LL;
        if ( v6 == 42 || v6 == 63 )
        {
          v7 = v4[1];
          if ( !v7 )
            return 1LL;
          if ( v7 == 46 )
          {
            v8 = v4[2];
            if ( (v8 == 42 || v8 == 63) && !v4[3] )
              return 1LL;
          }
        }
        return 0LL;
      }
      if ( !(_WORD)v6 )
        return 0LL;
      if ( v6 != 63 )
        break;
LABEL_23:
      ++v4;
      ++v5;
    }
    if ( v6 == 42 )
      break;
    DestStr = *v4;
    LCMapStringEx(0LL, 0x200u, (LPCWSTR)&DestStr, 1, (LPWSTR)&DestStr, 1, 0LL, 0LL, 0LL);
    v10 = (unsigned __int16)*v5;
    SrcStr = v10;
    if ( (_WORD)v10 )
    {
      LCMapStringEx(0LL, 0x200u, (LPCWSTR)&SrcStr, 1, (LPWSTR)&SrcStr, 1, 0LL, 0LL, 0LL);
      v10 = SrcStr;
    }
    if ( DestStr != v10 )
      return 0LL;
    if ( gAnsiCodePage == 65001 )
      goto LABEL_23;
    if ( gpACPHashN )
    {
      v11 = *(_QWORD *)(gpACPHashN + 48);
      if ( v11 )
      {
        if ( *(_WORD *)(v11 + 2LL * *(unsigned __int8 *)v4) )
        {
          if ( *v5 != *v4 )
            return 0LL;
          v13 = v4[1];
          ++v4;
          if ( *++v5 != v13 )
            return 0LL;
        }
      }
      goto LABEL_23;
    }
    SetLastError_0(2u);
    ++v4;
    ++v5;
  }
  v12 = v4[1];
  if ( !v12 )
    return 1LL;
  if ( v12 == 46 )
  {
    if ( v4[2] == 42 && !v4[3] )
      return 1LL;
    while ( 1 )
    {
      v14 = *v5;
      if ( !*v5 )
        break;
      ++v5;
      if ( v14 == 46 && (unsigned int)PathMatchSingleSpec_0(v5, v4 + 2, a3) )
        return 1LL;
    }
  }
  else
  {
    while ( *v5 )
    {
      if ( (unsigned int)PathMatchSingleSpec_0(v5, v4 + 1, a3) )
        return 1LL;
      ++v5;
    }
  }
  return 0LL;
}
