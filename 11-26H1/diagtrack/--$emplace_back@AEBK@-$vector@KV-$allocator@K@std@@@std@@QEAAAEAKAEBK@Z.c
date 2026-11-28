/*
 * XREFs of ??$emplace_back@AEBK@?$vector@KV?$allocator@K@std@@@std@@QEAAAEAKAEBK@Z @ 0x1802DE084
 * Callers:
 *     Microsoft::Diagnostics::Utils::General::EraseIf_std::map_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______unsigned___int64_std::less_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________std::allocator_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_______Microsoft::Diagnostics::SnapshotManager::StopHeapSnapshotByProcessName_::_21_::_lambda_1___ @ 0x1802DD890 (Microsoft--Diagnostics--Utils--General--EraseIf_std--map_std--pair_unsigned_long_std--basic_stri.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
char *__fastcall std::vector<unsigned long>::emplace_back<unsigned long const &>(__int64 a1, int *a2)
{
  return std::vector<unsigned long>::_Emplace_one_at_back<unsigned long const &>(a1, a2);
}
