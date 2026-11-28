/*
 * XREFs of ??1?$unordered_multimap@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@U?$hash@K@std@@U?$equal_to@K@6@V?$allocator@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x1801FAC9C
 * Callers:
 *     __Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_2_::_lambda_1_::operator()_::_1_::dtor$1 @ 0x18037463B (__Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_2_--_lambda_1_--operator()_--_1_--dtor.c)
 *     _Microsoft::Diagnostics::ScenarioStorageState::ScenarioStorageState_::_1_::dtor$0 @ 0x180375ABC (_Microsoft--Diagnostics--ScenarioStorageState--ScenarioStorageState_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioStorageState::ScenarioStorageState_::_1_::dtor$1 @ 0x180375ACE (_Microsoft--Diagnostics--ScenarioStorageState--ScenarioStorageState_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioCacheLRU_::_1_::dtor$3 @ 0x180379212 (_Microsoft--Diagnostics--ScenarioCacheLRU--ScenarioCacheLRU_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$39 @ 0x18037A6B3 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$39.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetActiveScenarioList_::_1_::dtor$2 @ 0x180382438 (_Microsoft--Diagnostics--UtcApiManager--GetActiveScenarioList_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::AppIdMetadata_::_1_::dtor$3 @ 0x180383A89 (_Microsoft--Diagnostics--AppIdMetadata--AppIdMetadata_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::NotifyScenarioManagerRulesUpdated_::_1_::dtor$1 @ 0x18038A190 (_Microsoft--Diagnostics--UsageAnalyzer--NotifyScenarioManagerRulesUpdated_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::unordered_multimap<unsigned long,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>::~unordered_multimap<unsigned long,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>(
        _QWORD *a1)
{
  return std::_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>::~_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>(a1);
}
