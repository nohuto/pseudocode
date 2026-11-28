/*
 * XREFs of ??1?$_Erase_tree_and_orphan_guard@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x1802565D4
 * Callers:
 *     ??$_Copy_nodes@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0@Z @ 0x180255044 (--$_Copy_nodes@$0A@@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std_ea_180255044.c)
 *     _std::_Tree_std::_Tmap_traits_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo_Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate_std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const__Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo____0___::_Copy_nodes_0__::_1_::dtor$0 @ 0x18037FDD6 (_std--_Tree_std--_Tmap_traits_std--basic_string_wchar_t_std--char_traits_wchar_t__s_ea_18037FDD6.c)
 * Callees:
 *     ??$_Erase_tree_and_orphan@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMetricGroupInfo@AggregatedEventManager@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x180255394 (--$_Erase_tree_and_orphan@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_W_ea_180255394.c)
 */

__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo>>>::_Erase_tree_and_orphan_guard<std::allocator<std::_Tree_node<std::pair<std::wstring const,Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo>,void *>>>::~_Erase_tree_and_orphan_guard<std::allocator<std::_Tree_node<std::pair<std::wstring const,Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo>,void *>>>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)a1 )
    return std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo>>>::_Erase_tree_and_orphan<std::allocator<std::_Tree_node<std::pair<std::wstring const,Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo>,void *>>>(
             *(_QWORD *)a1,
             *(_QWORD *)(a1 + 8),
             *(__int64 **)(a1 + 16));
  return result;
}
