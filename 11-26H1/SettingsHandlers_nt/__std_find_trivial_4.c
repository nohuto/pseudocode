/*
 * XREFs of __std_find_trivial_4 @ 0x180010FD0
 * Callers:
 *     ??$_Find_vectorized@HH@std@@YAPEAHQEAH0H@Z @ 0x18010B38C (--$_Find_vectorized@HH@std@@YAPEAHQEAH0H@Z.c)
 *     ??$remove@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@H@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@V10@V10@AEBH@Z @ 0x18010BB70 (--$remove@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@H@std@@@std@@@std@@H@std@@YA-AV-$_.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
const __m128i *__fastcall _std_find_trivial_4(const __m128i *a1, const __m128i *a2, unsigned int _R8D)
{
  return anonymous_namespace_::__std_find_trivial_impl__anonymous_namespace_::_Find_traits_4_unsigned_int_(a1, a2, _R8D);
}
