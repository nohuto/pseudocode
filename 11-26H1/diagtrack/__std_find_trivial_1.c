/*
 * XREFs of __std_find_trivial_1 @ 0x1801FE220
 * Callers:
 *     ??$_Traits_find_ch@U?$char_traits@D@std@@@std@@YA_KQEBD_K1D@Z @ 0x180047520 (--$_Traits_find_ch@U-$char_traits@D@std@@@std@@YA_KQEBD_K1D@Z.c)
 *     ?find@StringPiece@re2@@QEBA_KD_K@Z @ 0x1802066C0 (-find@StringPiece@re2@@QEBA_KD_K@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
const __m128i *__fastcall _std_find_trivial_1(const __m128i *a1, const __m128i *a2, unsigned __int8 a3)
{
  return anonymous_namespace_::__std_find_trivial_impl__anonymous_namespace_::_Find_traits_1_unsigned_char_(a1, a2, a3);
}
