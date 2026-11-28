/*
 * XREFs of ?PathCchStripToRootA@@YAJPEAD_K@Z @ 0x180018610
 * Callers:
 *     PathStripToRootA @ 0x1800184C0 (PathStripToRootA.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x18001A114 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 * Callees:
 *     ?PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x1800188A4 (-PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x1800189D4 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18001AFE8 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 */

__int64 __fastcall PathCchStripToRootA(char *a1, unsigned __int64 a2)
{
  unsigned __int64 *v4; // r9
  int v5; // r10d
  char *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  if ( a1 && a2 - 1 <= 0x7FFF )
  {
    if ( (int)PathCchSkipRootA(a1, (const char **)&v7) >= 0 && v7 < &a1[a2] )
    {
      if ( *v7 )
      {
        *v7 = 0;
        PathCchRemoveBackslashExA(a1, a2, 0LL, v4);
        return 0;
      }
      v5 = PathCchRemoveBackslashExA(a1, a2, 0LL, v4);
      if ( v5 >= 0 )
        return (unsigned int)v5;
    }
    StringCchCopyA(a1, a2, pszBase);
    return (unsigned int)v5;
  }
  return 2147942487LL;
}
