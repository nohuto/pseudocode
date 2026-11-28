/*
 * XREFs of StrDupA @ 0x1800186C0
 * Callers:
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x180018738 (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 * Callees:
 *     StringCopyWorkerA @ 0x1800185A8 (StringCopyWorkerA.c)
 *     lstrlenA @ 0x18001B700 (lstrlenA.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 */

PSTR __stdcall StrDupA(PCSTR pszSrch)
{
  CHAR *v1; // r10
  int v4; // edi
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
        if ( (unsigned int)v4 > 0x7FFFFFFF )
          *v5 = 0;
        else
          StringCopyWorkerA(v5, v4, v6, pszSrch, v7);
      }
    }
  }
  return v1;
}
