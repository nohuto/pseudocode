/*
 * XREFs of ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x1800A3E00
 * Callers:
 *     PathMatchSpecExW @ 0x1800A3DD0 (PathMatchSpecExW.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 *     PathMatchSingleSpec @ 0x1800A4070 (PathMatchSingleSpec.c)
 */

__int64 __fastcall PathMatchSpecHelper(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  unsigned int v2; // esi
  unsigned __int64 v5; // rbx
  _WORD *v6; // rax
  _WORD *v7; // r15
  _WORD *v8; // rcx
  unsigned __int64 v9; // rdx
  char *v10; // rdi
  __int16 v11; // ax
  _WORD *i; // rdx
  _WORD *v13; // rbx
  int matched; // edi

  v2 = 0;
  if ( !a2 || !a1 )
    return 0LL;
  if ( !*a2 )
    return 1LL;
  v5 = lstrlenW(a2) + 1LL;
  v6 = LocalAlloc(0x40u, 2 * v5);
  v7 = v6;
  if ( v6 )
  {
    if ( v5 )
    {
      if ( v5 <= 0x7FFFFFFF )
      {
        v8 = v6;
        v9 = 2147483646 - v5;
        v10 = (char *)((char *)a2 - (char *)v6);
        do
        {
          if ( !(v9 + v5) )
            break;
          v11 = *(_WORD *)((char *)v8 + (_QWORD)v10);
          if ( !v11 )
            break;
          *v8++ = v11;
          --v5;
        }
        while ( v5 );
        v6 = v8 - 1;
        if ( v5 )
          v6 = v8;
      }
      *v6 = 0;
    }
    for ( i = v7; ; i = v13 + 1 )
    {
      v13 = i;
      if ( i )
      {
        while ( *v13 )
        {
          if ( *v13 == 59 )
          {
            if ( v13 )
              *v13 = 0;
            goto LABEL_21;
          }
          ++v13;
        }
      }
      v13 = 0LL;
LABEL_21:
      matched = PathMatchSingleSpec(a1, i);
      if ( matched || !v13 )
        break;
    }
    LocalFree(v7);
    LOBYTE(v2) = matched != 0;
  }
  return v2;
}
