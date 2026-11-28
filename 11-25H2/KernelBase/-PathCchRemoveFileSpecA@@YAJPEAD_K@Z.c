/*
 * XREFs of ?PathCchRemoveFileSpecA@@YAJPEAD_K@Z @ 0x180037B3C
 * Callers:
 *     PathRemoveFileSpecA @ 0x180036F40 (PathRemoveFileSpecA.c)
 * Callees:
 *     ?PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x180036FA0 (-PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x180037048 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x180039278 (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 */

__int64 __fastcall PathCchRemoveFileSpecA(char *a1)
{
  unsigned int v1; // ebx
  int v3; // eax
  char v4; // dl
  char *v5; // rdi
  char *v6; // rbp
  char *v8; // rax
  unsigned __int64 *v9; // r9
  const CHAR *i; // rcx
  char *v11; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v11 = 0LL;
  if ( !a1 )
    return 2147942487LL;
  v3 = PathCchSkipRootA(a1, (const char **)&v11);
  v5 = v11;
  v6 = a1 + 0x8000;
  if ( v3 < 0 )
    v5 = a1;
  if ( v5 < v6 )
  {
    for ( i = v5; ; i = v8 + 1 )
    {
      v8 = MbsChrWorker(i, v4);
      if ( !v8 )
        break;
      v5 = v8;
      if ( v8 >= v6 )
        return (unsigned int)-2147024809;
    }
    if ( *v5 )
    {
      *v5 = 0;
      PathCchRemoveBackslashExA((BYTE *)a1, 0x8000uLL, 0LL, v9);
    }
    else
    {
      return (unsigned int)PathCchRemoveBackslashExA((BYTE *)a1, 0x8000uLL, 0LL, v9);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v1;
}
