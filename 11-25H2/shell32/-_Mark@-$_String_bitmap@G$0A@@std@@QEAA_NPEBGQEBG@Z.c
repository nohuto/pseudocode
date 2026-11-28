/*
 * XREFs of ?_Mark@?$_String_bitmap@G$0A@@std@@QEAA_NPEBGQEBG@Z @ 0x1804833CC
 * Callers:
 *     ??$_Traits_find_last_of@U?$char_traits@G@std@@$00@std@@YA_KQEBG_K101@Z @ 0x18047B1C4 (--$_Traits_find_last_of@U-$char_traits@G@std@@$00@std@@YA_KQEBG_K101@Z.c)
 *     ??$_Traits_find_first_not_of@U?$char_traits@G@std@@$00@std@@YA_KQEBG_K101@Z @ 0x1804ECEB8 (--$_Traits_find_first_not_of@U-$char_traits@G@std@@$00@std@@YA_KQEBG_K101@Z.c)
 *     ??$_Traits_find_last_not_of@U?$char_traits@G@std@@$00@std@@YA_KQEBG_K101@Z @ 0x1804ECFB8 (--$_Traits_find_last_not_of@U-$char_traits@G@std@@$00@std@@YA_KQEBG_K101@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_String_bitmap<unsigned short,0>::_Mark(__int64 a1, _WORD *a2, _WORD *a3)
{
  __int64 v3; // rax

  while ( a2 != a3 )
  {
    if ( *a2 >= 0x100u )
      return 0;
    v3 = *(unsigned __int8 *)a2++;
    *(_BYTE *)(v3 + a1) = 1;
  }
  return 1;
}
