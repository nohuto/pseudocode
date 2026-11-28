/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@QEAA@XZ @ 0x18013EA98
 * Callers:
 *     _std::_Uninitialized_fill_n_std::allocator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________::_1_::dtor$0 @ 0x1803645E2 (_std--_Uninitialized_fill_n_std--allocator_std--basic_string_wchar_t_std--char_traits_wchar_t__s.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<std::wstring>>::~_Uninitialized_backout_al<std::allocator<std::wstring>>(
        _QWORD **a1)
{
  std::_Destroy_range<std::allocator<std::wstring>>(*a1, a1[1]);
}
