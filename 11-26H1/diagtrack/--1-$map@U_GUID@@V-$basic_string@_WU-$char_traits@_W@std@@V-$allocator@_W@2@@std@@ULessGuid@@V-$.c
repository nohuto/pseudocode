/*
 * XREFs of ??1?$map@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@@std@@QEAA@XZ @ 0x1801FB000
 * Callers:
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioIds_::_1_::dtor$1 @ 0x18036F5C6 (_Microsoft--Diagnostics--ScenariosSqliteTable--GetAllKnownScenarioIds_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioManager::DoCaptureState_::_1_::dtor$0 @ 0x180376A4D (_Microsoft--Diagnostics--ScenarioManager--DoCaptureState_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportToEtw_::_1_::dtor$5 @ 0x18038A16C (_Microsoft--Diagnostics--UsageAnalyzer--LogScenarioReportToEtw_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::map<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>>::~map<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>>(
        __int64 a1)
{
  return std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::wstring>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<_GUID const,std::wstring>,void *>>>(
           a1,
           a1);
}
