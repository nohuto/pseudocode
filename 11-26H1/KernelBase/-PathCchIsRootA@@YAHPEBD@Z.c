/*
 * XREFs of ?PathCchIsRootA@@YAHPEBD@Z @ 0x1801104E4
 * Callers:
 *     ?PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x1800188A4 (-PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x18001ABA8 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     PathIsRootA @ 0x180142AD0 (PathIsRootA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x18001AB50 (IsDBCSLeadByte.c)
 *     CharNextA @ 0x18001B5F0 (CharNextA.c)
 */

__int64 __fastcall PathCchIsRootA(BYTE *a1)
{
  BYTE v2; // cl
  LPSTR v4; // rax
  int v5; // ebx

  if ( !a1 )
    return 0LL;
  v2 = *a1;
  if ( !v2 )
    return 0LL;
  if ( IsDBCSLeadByte(v2) || !isalpha(*a1) || a1[1] != 58 || a1[2] != 92 || a1[3] )
  {
    if ( *a1 != 92 )
      return 0LL;
    if ( a1[1] )
    {
      if ( a1[1] != 92 )
        return 0LL;
      v4 = (LPSTR)(a1 + 2);
      if ( a1[2] == 63 )
        return 0LL;
      v5 = 0;
      while ( *v4 )
      {
        if ( *v4 == 92 && (++v5 > 1 || !v4[1]) )
          return 0LL;
        v4 = CharNextA(v4);
      }
    }
  }
  return 1LL;
}
