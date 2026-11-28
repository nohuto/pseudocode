/*
 * XREFs of ?PathCchRemoveFileSpecA@@YAJPEAD_K@Z @ 0x18001974C
 * Callers:
 *     PathRemoveFileSpecA @ 0x180018850 (PathRemoveFileSpecA.c)
 * Callees:
 *     ?PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x1800188A4 (-PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x1800189D4 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x18001B058 (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 */

__int64 __fastcall PathCchRemoveFileSpecA(char *a1)
{
  int v2; // eax
  char v3; // dl
  char *v4; // rbx
  char *v5; // rsi
  char *v7; // rax
  unsigned __int64 *v8; // r9
  const CHAR *i; // rcx
  char *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = 0LL;
  if ( !a1 )
    return 2147942487LL;
  v2 = PathCchSkipRootA(a1, (const char **)&v10);
  v4 = v10;
  v5 = a1 + 0x8000;
  if ( v2 < 0 )
    v4 = a1;
  if ( v4 >= v5 )
    return 2147942487LL;
  for ( i = v4; ; i = v7 + 1 )
  {
    v7 = MbsChrWorker(i, v3);
    if ( !v7 )
      break;
    v4 = v7;
    if ( v7 >= v5 )
      return 2147942487LL;
  }
  if ( !*v4 )
    return PathCchRemoveBackslashExA(a1, 0x8000uLL, 0LL, v8);
  *v4 = 0;
  PathCchRemoveBackslashExA(a1, 0x8000uLL, 0LL, v8);
  return 0LL;
}
