/*
 * XREFs of ?clear@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18002FF4C
 * Callers:
 *     ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVrecursive_mutex@7@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x18002E8C0 (-LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureS.c)
 *     ?ClearSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18002F8AC (-ClearSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z @ 0x18002F8F0 (-AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z.c)
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x180039450 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 *     ?FireSyntheticEvents@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C8B5C (-FireSyntheticEvents@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800E0954 (-ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?UnthrottleAllProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180112470 (-UnthrottleAllProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x180114C70 (-SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV-$vector@PEBVETWForwarder@.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@AEAA_KU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@PEAU12@@2@@Z @ 0x180171784 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@std.c)
 *     ?AddScenarioRemovedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1801979B0 (-AddScenarioRemovedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_GU.c)
 *     ?UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802F78B4 (-UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x1800234C4 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diag.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear(_QWORD *a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax

  v1 = (_QWORD *)*a1;
  result = std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>,void *>>>(
             (__int64)a1,
             (__int64)a1,
             *(__int64 **)(*a1 + 8LL));
  v1[1] = v1;
  *v1 = v1;
  v1[2] = v1;
  a1[1] = 0LL;
  return result;
}
