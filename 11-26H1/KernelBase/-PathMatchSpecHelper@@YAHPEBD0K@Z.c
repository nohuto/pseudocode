/*
 * XREFs of ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x180018738
 * Callers:
 *     PathMatchSpecA @ 0x180018600 (PathMatchSpecA.c)
 *     PathMatchSpecExA @ 0x180018820 (PathMatchSpecExA.c)
 * Callees:
 *     StrDupA @ 0x1800186C0 (StrDupA.c)
 *     PathMatchSingleSpec @ 0x180018FD4 (PathMatchSingleSpec.c)
 *     StrChrA @ 0x18001B410 (StrChrA.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 */

__int64 __fastcall PathMatchSpecHelper(const char *a1, const char *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  PSTR v6; // rax
  PSTR v7; // rsi
  const CHAR *v9; // rbp
  PSTR v10; // rax
  PSTR v11; // rdi
  const CHAR *v12; // rax

  v3 = 0;
  if ( a2 && a1 )
  {
    if ( *a2 )
    {
      v6 = StrDupA(a2);
      v7 = v6;
      if ( v6 )
      {
        v9 = v6;
        while ( 1 )
        {
          v10 = StrChrA(v9, 0x3Bu);
          v11 = v10;
          if ( v10 )
            *v10 = 0;
          if ( (unsigned int)PathMatchSingleSpec(a1, v9, a3) )
            break;
          v12 = v11 + 1;
          if ( !v11 )
            v12 = v9;
          v9 = v12;
          if ( !v11 )
            goto LABEL_15;
        }
        v3 = 1;
LABEL_15:
        LocalFree(v7);
      }
    }
    else
    {
      return 1;
    }
  }
  return v3;
}
