/*
 * XREFs of ??$?0$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K$0A@@?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@QEAA@AEBU?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@1@@Z @ 0x1802DD6B0
 * Callers:
 *     std::_Min_element_unchecked_std::_Tree_unchecked_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_________Microsoft::Diagnostics::SnapshotManager::ResetThreadPoolTimer_::_5_::_lambda_1___ @ 0x1802DDE74 (std--_Min_element_unchecked_std--_Tree_unchecked_iterator_std--_Tree_val_std--_Tree_simple_types.c)
 * Callees:
 *     ??0?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x1802DE134 (--0-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z.c)
 */

__int64 __fastcall std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>(
        __int64 a1,
        __int64 a2)
{
  std::pair<unsigned long,std::wstring>::pair<unsigned long,std::wstring>();
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  return a1;
}
