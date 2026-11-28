/*
 * XREFs of ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800BDDC0
 * Callers:
 *     PathMatchSpecExA @ 0x1800BDE80 (PathMatchSpecExA.c)
 *     PathMatchSpecA @ 0x180112590 (PathMatchSpecA.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     StrChrA @ 0x180039510 (StrChrA.c)
 *     PathMatchSingleSpec_0 @ 0x1800BDFA0 (PathMatchSingleSpec_0.c)
 *     StrDupA @ 0x1800BE510 (StrDupA.c)
 */

__int64 __fastcall PathMatchSpecHelper(const char *a1, const char *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  PSTR v6; // rax
  PSTR v7; // rsi
  const CHAR *i; // rbp
  PSTR v10; // rax
  PSTR v11; // rdi
  int matched; // ebp

  v3 = 0;
  if ( a2 && a1 )
  {
    if ( *a2 )
    {
      v6 = StrDupA(a2);
      v7 = v6;
      if ( v6 )
      {
        for ( i = v6; ; i = v11 + 1 )
        {
          v10 = StrChrA(i, 0x3Bu);
          v11 = v10;
          if ( v10 )
            *v10 = 0;
          matched = PathMatchSingleSpec_0(a1, i, a3);
          if ( matched || !v11 )
            break;
        }
        LocalFree(v7);
        LOBYTE(v3) = matched != 0;
      }
    }
    else
    {
      return 1;
    }
  }
  return v3;
}
