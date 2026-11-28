/*
 * XREFs of ??1?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@2@@std@@QEAA@XZ @ 0x180171E6C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioObjectCache::PerformCacheManagement_::_1_::dtor$2 @ 0x180372781 (_Microsoft--Diagnostics--ScenarioObjectCache--PerformCacheManagement_--_1_--dtor$2.c)
 *     __Microsoft::Diagnostics::RemoteAggregatorManager::InitializeControlGroupFromRegistry_::_2_::_lambda_1_::operator()_::_1_::dtor$5 @ 0x180376726 (__Microsoft--Diagnostics--RemoteAggregatorManager--InitializeControlGroupFromRegistry_--_2_--_la.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::pair<std::wstring_view,std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>::~pair<std::wstring_view,std::shared_ptr<Microsoft::Diagnostics::ETWForwarder>>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 24);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
