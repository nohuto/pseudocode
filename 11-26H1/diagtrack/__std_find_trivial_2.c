/*
 * XREFs of __std_find_trivial_2 @ 0x1801FE230
 * Callers:
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800B9810 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??$_Find_vectorized@$$CB_WG@std@@YAPEB_WQEB_W0G@Z @ 0x1801FA6B0 (--$_Find_vectorized@$$CB_WG@std@@YAPEB_WQEB_W0G@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
const __m128i *__fastcall _std_find_trivial_2(const __m128i *a1, const __m128i *a2, __int16 a3)
{
  return anonymous_namespace_::__std_find_trivial_impl__anonymous_namespace_::_Find_traits_2_unsigned_short_(a1, a2, a3);
}
