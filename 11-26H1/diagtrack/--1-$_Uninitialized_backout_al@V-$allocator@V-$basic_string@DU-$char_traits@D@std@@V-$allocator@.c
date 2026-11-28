/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@QEAA@XZ @ 0x180168F4C
 * Callers:
 *     _std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____std::allocator_std::basic_string_char_std::char_traits_char__std::allocator_char_______::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____std::allocator_std::basic_string_char_std::char_traits_char__std::allocator_char________::_1_::dtor$1 @ 0x1803693D4 (_std--vector_std--basic_string_char_std--char_traits_char__std--allocator_char____s_ea_1803693D4.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::allocator<std::string>>::~_Uninitialized_backout_al<std::allocator<std::string>>(
        __int64 a1)
{
  _QWORD *v1; // rdi
  _QWORD *i; // rbx
  __int64 result; // rax

  v1 = *(_QWORD **)(a1 + 8);
  for ( i = *(_QWORD **)a1; i != v1; i += 4 )
    result = std::string::_Tidy_deallocate(i);
  return result;
}
