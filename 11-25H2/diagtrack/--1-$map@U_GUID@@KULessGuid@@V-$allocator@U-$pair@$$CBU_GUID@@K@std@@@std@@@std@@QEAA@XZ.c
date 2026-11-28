/*
 * XREFs of ??1?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA@XZ @ 0x18013EE28
 * Callers:
 *     _Microsoft::Diagnostics::EtwSession::SetCompleteForwarderState_::_1_::dtor$0 @ 0x180355560 (_Microsoft--Diagnostics--EtwSession--SetCompleteForwarderState_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EtwSession::SetCompleteForwarderState_::_1_::dtor$1 @ 0x180355572 (_Microsoft--Diagnostics--EtwSession--SetCompleteForwarderState_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EtwSession::ImportAllEnabledProvidersFromEtwLogger_::_1_::dtor$0 @ 0x1803555A8 (_Microsoft--Diagnostics--EtwSession--ImportAllEnabledProvidersFromEtwLogger_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::GetScenarioUploadTriggers_::_1_::dtor$0 @ 0x180356060 (_Microsoft--Diagnostics--AsimovEventSerializer--GetScenarioUploadTriggers_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::PersistScenario_::_1_::dtor$2 @ 0x1803560B1 (_Microsoft--Diagnostics--AsimovEventSerializer--PersistScenario_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EtwSession::ImportAllEnabledGroupsFromEtwLogger_::_1_::dtor$0 @ 0x18035891C (_Microsoft--Diagnostics--EtwSession--ImportAllEnabledGroupsFromEtwLogger_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentTransport::AgentTransport_::_1_::dtor$4 @ 0x18036DDFF (_Microsoft--Diagnostics--AgentTransport--AgentTransport_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$27 @ 0x18036F6C3 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$27.c)
 *     _Microsoft::Diagnostics::ScenarioManager::FinishLoadingScenariosWithDependencies_::_1_::dtor$1 @ 0x18036FA6B (_Microsoft--Diagnostics--ScenarioManager--FinishLoadingScenariosWithDependencies_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioStorageSql::ProcessScenarios_::_1_::dtor$1 @ 0x180370A65 (_Microsoft--Diagnostics--ScenarioStorageSql--ProcessScenarios_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioThrottleMonitor::ScenarioThrottleMonitor_::_1_::dtor$0 @ 0x18037150F (_Microsoft--Diagnostics--ScenarioThrottleMonitor--ScenarioThrottleMonitor_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioThrottleMonitor::ScenarioThrottleMonitor_::_1_::dtor$2 @ 0x180371537 (_Microsoft--Diagnostics--ScenarioThrottleMonitor--ScenarioThrottleMonitor_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$24 @ 0x180373D52 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$24.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$15 @ 0x1803752DE (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::UpdateDisallowList_::_1_::dtor$2 @ 0x18037554F (_Microsoft--Diagnostics--AgentETWConsumer--UpdateDisallowList_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$21 @ 0x180378844 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::TriggerBufferMonitor::TriggerBufferMonitor_::_1_::dtor$1 @ 0x18037AEBB (_Microsoft--Diagnostics--TriggerBufferMonitor--TriggerBufferMonitor_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>::~map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>(
        _QWORD *a1)
{
  return std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>::~_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>(a1);
}
