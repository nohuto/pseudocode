/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@std@@QEAA@XZ @ 0x180174D24
 * Callers:
 *     _std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____std::allocator_std::basic_string_char_std::char_traits_char__std::allocator_char_______::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____std::allocator_std::basic_string_char_std::char_traits_char__std::allocator_char________::_1_::dtor$0 @ 0x1803693C2 (_std--vector_std--basic_string_char_std--char_traits_char__std--allocator_char____std--allocator.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Tidy_guard<std::vector<std::string>>::~_Tidy_guard<std::vector<std::string>>(_QWORD **a1)
{
  _QWORD *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return std::vector<std::string>::_Tidy(v1);
  return result;
}
