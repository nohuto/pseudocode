/*
 * XREFs of StrChrA_MB @ 0x18001B380
 * Callers:
 *     ?FindFragmentA@@YAPEBDPEBDHH@Z @ 0x180138700 (-FindFragmentA@@YAPEBDPEBDHH@Z.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x18001AB50 (IsDBCSLeadByte.c)
 *     CharNextA @ 0x18001B5F0 (CharNextA.c)
 */

LPSTR __fastcall StrChrA_MB(LPSTR lpsz, __int16 a2, int a3)
{
  __int16 v5; // si

  if ( a3 )
  {
    while ( *lpsz )
    {
      v5 = *(_WORD *)lpsz;
      if ( (unsigned __int8)*(_WORD *)lpsz == (_BYTE)a2 && (!IsDBCSLeadByte(v5) || v5 == a2) )
        return lpsz;
      lpsz = CharNextA(lpsz);
    }
  }
  else
  {
    while ( *lpsz )
    {
      if ( *lpsz == (_BYTE)a2 )
        return lpsz;
      ++lpsz;
    }
  }
  return 0LL;
}
