/*
 * XREFs of ?_Match@?$_String_bitmap@_W$0A@@std@@QEBA_N_W@Z @ 0x18014D7CC
 * Callers:
 *     ??$_Traits_find_first_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x1801F929C (--$_Traits_find_first_of@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ??$_Traits_find_last_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x1801FBD44 (--$_Traits_find_last_of@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ??$_Traits_find_first_not_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x18023C118 (--$_Traits_find_first_not_of@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ??$_Traits_find_last_not_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x18023C210 (--$_Traits_find_last_not_of@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::_String_bitmap<wchar_t,0>::_Match(__int64 a1, unsigned __int16 a2)
{
  char v2; // r8

  v2 = 0;
  if ( a2 < 0x100u )
    return *(_BYTE *)(a2 + a1) != 0;
  return v2;
}
