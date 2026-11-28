/*
 * XREFs of ?PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x1800188A4
 * Callers:
 *     ?PathCchStripToRootA@@YAJPEAD_K@Z @ 0x180018610 (-PathCchStripToRootA@@YAJPEAD_K@Z.c)
 *     ?PathCchRemoveFileSpecA@@YAJPEAD_K@Z @ 0x18001974C (-PathCchRemoveFileSpecA@@YAJPEAD_K@Z.c)
 *     PathRemoveBackslashA @ 0x180142DB0 (PathRemoveBackslashA.c)
 * Callees:
 *     CharPrevA @ 0x180019890 (CharPrevA.c)
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x1801104E4 (-PathCchIsRootA@@YAHPEBD@Z.c)
 */

__int64 __fastcall PathCchRemoveBackslashExA(char *a1, unsigned __int64 a2, const char **a3, unsigned __int64 *a4)
{
  const char *v5; // rdi
  unsigned __int64 v6; // rbx
  unsigned int v8; // ebp
  LPSTR v9; // r14

  v5 = a1;
  if ( a3 )
    *a3 = 0LL;
  v6 = -1LL;
  do
    ++v6;
  while ( a1[v6] );
  if ( v6 >= a2 )
    return 2147942487LL;
  v8 = 1;
  if ( v6 )
  {
    v9 = CharPrevA(a1, &a1[v6]);
    if ( *v9 == 92 )
    {
      --v6;
      if ( !(unsigned int)PathCchIsRootA(v5) )
      {
        *v9 = 0;
        v8 = 0;
      }
    }
    v5 += v6;
  }
  if ( a3 )
    *a3 = v5;
  return v8;
}
