/*
 * XREFs of ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x18001DF90
 * Callers:
 *     PathMatchSpecExW @ 0x180109610 (PathMatchSpecExW.c)
 * Callees:
 *     PathMatchSingleSpec_0 @ 0x18001E530 (PathMatchSingleSpec_0.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 */

__int64 __fastcall PathMatchSpecHelper(const unsigned __int16 *a1, const unsigned __int16 *a2, unsigned int a3)
{
  unsigned int v3; // r15d
  const unsigned __int16 *v5; // rbx
  __int64 v7; // rsi
  __int64 v8; // rdi
  _WORD *v9; // r14
  __int64 v10; // rcx
  _WORD *v11; // rax
  _WORD *v12; // rcx
  _WORD *v13; // rdi
  _WORD *i; // rbx
  _WORD *v15; // rax

  v3 = 0;
  v5 = a2;
  if ( !a2 || !a1 )
    return 0LL;
  if ( !*a2 )
    return 1LL;
  v7 = lstrlenW(a2);
  v8 = v7 + 1;
  v9 = LocalAlloc(0x40u, 2 * (v7 + 1));
  if ( v9 )
  {
    if ( (_DWORD)v7 != -1 )
    {
      if ( (unsigned int)(v7 + 1) > 0x7FFFFFFF )
      {
        *v9 = 0;
      }
      else
      {
        v10 = 2147483646LL;
        v11 = v9;
        do
        {
          if ( !v10 )
            break;
          if ( !*v5 )
            break;
          *v11++ = *v5++;
          --v10;
          --v8;
        }
        while ( v8 );
        v12 = v11 - 1;
        if ( v8 )
          v12 = v11;
        *v12 = 0;
      }
    }
    v13 = v9;
    while ( 1 )
    {
      if ( v13 )
      {
        for ( i = v13; *i; ++i )
        {
          if ( *i == 59 )
          {
            *i = 0;
            goto LABEL_21;
          }
        }
      }
      i = 0LL;
LABEL_21:
      if ( (unsigned int)PathMatchSingleSpec_0(a1, v13, a3) )
        break;
      v15 = i + 1;
      if ( !i )
        v15 = v13;
      v13 = v15;
      if ( !i )
        goto LABEL_28;
    }
    v3 = 1;
LABEL_28:
    LocalFree(v9);
  }
  return v3;
}
