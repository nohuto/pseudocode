/*
 * XREFs of ?find@?$_WChar_traits@_W@std@@SAPEB_WPEB_W_KAEB_W@Z @ 0x1800D27D0
 * Callers:
 *     ??$_Traits_find_first_of@U?$char_traits@_W@std@@$00@std@@YA_KQEB_W_K101@Z @ 0x180074904 (--$_Traits_find_first_of@U-$char_traits@_W@std@@$00@std@@YA_KQEB_W_K101@Z.c)
 *     ?EstablishParseDynamicMembers@ETWTriggerDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008AEF8 (-EstablishParseDynamicMembers@ETWTriggerDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$_Traits_find_last_not_of@U?$char_traits@_W@std@@$00@std@@YA_KQEB_W_K101@Z @ 0x1800B946C (--$_Traits_find_last_not_of@U-$char_traits@_W@std@@$00@std@@YA_KQEB_W_K101@Z.c)
 *     ??$_Traits_find_first_not_of@U?$char_traits@_W@std@@$00@std@@YA_KQEB_W_K101@Z @ 0x1800B9594 (--$_Traits_find_first_not_of@U-$char_traits@_W@std@@$00@std@@YA_KQEB_W_K101@Z.c)
 *     ??$_Traits_find_last_of@U?$char_traits@_W@std@@$00@std@@YA_KQEB_W_K101@Z @ 0x1800D3CB0 (--$_Traits_find_last_of@U-$char_traits@_W@std@@$00@std@@YA_KQEB_W_K101@Z.c)
 *     ?find_last_of@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x1800D517C (-find_last_of@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall std::_WChar_traits<wchar_t>::find(_WORD *a1, __int64 a2, _WORD *a3)
{
  if ( !a2 )
    return 0LL;
  while ( *a1 != *a3 )
  {
    if ( a2 == 1 )
      return 0LL;
    --a2;
    ++a1;
  }
  return a1;
}
