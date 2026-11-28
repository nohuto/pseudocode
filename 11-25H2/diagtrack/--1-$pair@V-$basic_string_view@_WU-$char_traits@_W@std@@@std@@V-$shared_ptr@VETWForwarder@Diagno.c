/*
 * XREFs of ??1?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@2@@std@@QEAA@XZ @ 0x180130460
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::ITriggerDef__::_1_::dtor$27 @ 0x180357E86 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Di_ea_180357E86.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::TransitionDef__::_1_::dtor$20 @ 0x1803585A6 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Di_ea_1803585A6.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::StopTraceActionDef__::_1_::dtor$148 @ 0x180359C90 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Di_ea_180359C90.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::SnapTraceActionDef__::_1_::dtor$146 @ 0x18035A08F (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Di_ea_18035A08F.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::ScenarioStateModelDef__::_1_::dtor$18 @ 0x18035A160 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Di_ea_18035A160.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::PerformCacheManagement_::_1_::dtor$2 @ 0x18035A2A9 (_Microsoft--Diagnostics--ScenarioObjectCache--PerformCacheManagement_--_1_--dtor$2.c)
 *     __Microsoft::Diagnostics::RemoteAggregatorManager::InitializeControlGroupFromRegistry_::_2_::_lambda_1_::operator()_::_1_::dtor$3 @ 0x18036B852 (__Microsoft--Diagnostics--RemoteAggregatorManager--InitializeControlGroupFromRegistry_--_2_--_la.c)
 *     __Microsoft::Diagnostics::RemoteAggregatorManager::InitializeControlGroupFromRegistry_::_2_::_lambda_1_::operator()_::_1_::dtor$4 @ 0x18036B864 (__Microsoft--Diagnostics--RemoteAggregatorManager--InitializeControlGroupFromRegist_ea_18036B864.c)
 *     __Microsoft::Diagnostics::RemoteAggregatorManager::InitializeControlGroupFromRegistry_::_2_::_lambda_1_::operator()_::_1_::dtor$5 @ 0x18036B876 (__Microsoft--Diagnostics--RemoteAggregatorManager--InitializeControlGroupFromRegist_ea_18036B876.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::pair<std::wstring_view,std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>::~pair<std::wstring_view,std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 24);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
