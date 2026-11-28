/*
 * XREFs of StrDupA @ 0x1800BE510
 * Callers:
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800BDDC0 (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 * Callees:
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     lstrlenA @ 0x180038A70 (lstrlenA.c)
 *     StringCopyWorkerA @ 0x1800BE634 (StringCopyWorkerA.c)
 */

PSTR __stdcall StrDupA(PCSTR pszSrch)
{
  CHAR *v1; // r10
  SIZE_T v4; // rbx
  char *v5; // rax
  size_t *v6; // r8
  size_t v7; // [rsp+20h] [rbp-18h]

  v1 = 0LL;
  if ( pszSrch )
  {
    v4 = lstrlenA(pszSrch) + 1;
    v5 = (char *)LocalAlloc(0x40u, v4);
    v1 = v5;
    if ( v5 )
    {
      if ( v4 )
      {
        if ( v4 > 0x7FFFFFFF )
          *v5 = 0;
        else
          StringCopyWorkerA(v5, v4, v6, pszSrch, v7);
      }
    }
  }
  return v1;
}
