/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@QEAA@XZ @ 0x180153170
 * Callers:
 *     _std::_Uninitialized_copy_n_std::basic_string_char_std::char_traits_char__std::allocator_char____const___std::allocator_std::basic_string_char_std::char_traits_char__std::allocator_char________::_1_::dtor$0 @ 0x18036AA96 (_std--_Uninitialized_copy_n_std--basic_string_char_std--char_traits_char__std--allocator_char___.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<std::string>>::~_Uninitialized_backout_al<std::allocator<std::string>>(
        char **a1)
{
  std::_Destroy_range<std::allocator<std::string>>(*a1, a1[1]);
}
