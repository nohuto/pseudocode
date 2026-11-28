/*
 * XREFs of __std_find_end_2 @ 0x180010F90
 * Callers:
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x180080B84 (-rfind@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
const __m128i *__fastcall _std_find_end_2(__m128i *a1, __int64 a2, const __m128i *a3, __int64 a4)
{
  return anonymous_namespace_::__std_find_end_impl__anonymous_namespace_::_Find_traits_2_unsigned_short_(a1, a2, a3, a4);
}
