/*
 * XREFs of ?find@?$_WChar_traits@G@std@@SAPEBGPEBG_KAEBG@Z @ 0x1802B0604
 * Callers:
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x1802A1900 (--$_Traits_find_ch@U-$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z.c)
 *     ??$_Traits_find_last_of@U?$char_traits@G@std@@$00@std@@YA_KQEBG_K101@Z @ 0x18047B1C4 (--$_Traits_find_last_of@U-$char_traits@G@std@@$00@std@@YA_KQEBG_K101@Z.c)
 *     ??$_Traits_find_first_not_of@U?$char_traits@G@std@@$00@std@@YA_KQEBG_K101@Z @ 0x1804ECEB8 (--$_Traits_find_first_not_of@U-$char_traits@G@std@@$00@std@@YA_KQEBG_K101@Z.c)
 *     ??$_Traits_find_last_not_of@U?$char_traits@G@std@@$00@std@@YA_KQEBG_K101@Z @ 0x1804ECFB8 (--$_Traits_find_last_not_of@U-$char_traits@G@std@@$00@std@@YA_KQEBG_K101@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x1804EF32C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall std::_WChar_traits<unsigned short>::find(_WORD *a1, __int64 a2, _WORD *a3)
{
  _WORD *result; // rax

  result = 0LL;
  if ( a2 )
  {
    while ( *a1 != *a3 )
    {
      if ( a2 == 1 )
        return result;
      --a2;
      ++a1;
    }
    return a1;
  }
  return result;
}
