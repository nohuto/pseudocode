/*
 * XREFs of __std_search_2 @ 0x1800110F0
 * Callers:
 *     ??$_Traits_find@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z @ 0x18002A19C (--$_Traits_find@U-$char_traits@G@std@@@std@@YA_KQEBG_K101@Z.c)
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x180275858 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
const __m128i *__fastcall _std_search_2(const __m128i *a1, const __m128i *a2, const __m128i *a3, __int64 a4)
{
  return anonymous_namespace_::__std_search_impl__anonymous_namespace_::_Find_traits_2_unsigned_short_(a1, a2, a3, a4);
}
