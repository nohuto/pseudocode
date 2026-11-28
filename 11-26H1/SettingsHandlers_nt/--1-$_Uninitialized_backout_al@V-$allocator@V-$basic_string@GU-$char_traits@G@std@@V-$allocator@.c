/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@QEAA@XZ @ 0x18002EC74
 * Callers:
 *     _std::_Uninitialized_copy_n_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const___std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________::_1_::dtor$0 @ 0x18027766C (_std--_Uninitialized_copy_n_std--basic_string_unsigned_short_std--char_traits_unsigned_short__st.c)
 *     _std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______::_Construct_n_std::_Deque_unchecked_iterator_std::_Deque_val_std::_Deque_simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short__________std::_Deque_unchecked_iterator_std::_Deque_val_std::_Deque_simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____________::_1_::dtor$1 @ 0x180285DEC (_std--vector_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std-_ea_180285DEC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::allocator<std::wstring>>::~_Uninitialized_backout_al<std::allocator<std::wstring>>(
        __int64 *a1)
{
  return std::_Destroy_range<std::allocator<std::wstring>>(*a1, a1[1]);
}
