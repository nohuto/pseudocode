/*
 * XREFs of ??$?0AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@$0A@@?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@QEAA@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@$$QEAUControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@Z @ 0x180273884
 * Callers:
 *     ??$_Emplace@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@$$QEAUControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@Z @ 0x180273BDC (--$_Emplace@AEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UControlGroup@Remot.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x180045BB8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180077AC8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0ForwarderMap@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18027425C (--0ForwarderMap@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ?_Alloc_sentinel_and_proxy@?$_Tree@V?$_Tmap_traits@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@U?$less@W4AggregatorPerEventAction@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@@6@$0A@@std@@@std@@IEAAXXZ @ 0x180276120 (-_Alloc_sentinel_and_proxy@-$_Tree@V-$_Tmap_traits@W4AggregatorPerEventAction@Diagnostics@Micros.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup>::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // rcx

  std::string::string(a1, a2);
  std::string::string(a1 + 32);
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap(a1 + 64, a3 + 32);
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  std::_Tree<std::_Tmap_traits<enum Microsoft::Diagnostics::AggregatorPerEventAction,Microsoft::Diagnostics::ForwarderMap,std::less<enum Microsoft::Diagnostics::AggregatorPerEventAction>,std::allocator<std::pair<enum Microsoft::Diagnostics::AggregatorPerEventAction const,Microsoft::Diagnostics::ForwarderMap>>,0>>::_Alloc_sentinel_and_proxy(a1 + 80);
  v5 = *(_QWORD *)(a1 + 80);
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a3 + 48);
  *(_QWORD *)(a3 + 48) = v5;
  v6 = *(_QWORD *)(a1 + 88);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a3 + 56);
  *(_QWORD *)(a3 + 56) = v6;
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap(a1 + 96, a3 + 64);
  *(_BYTE *)(a1 + 112) = *(_BYTE *)(a3 + 80);
  return a1;
}
