/*
 * XREFs of ??1?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA@XZ @ 0x180023488
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStorageSql::ProcessScenarios_::_1_::dtor$1 @ 0x180365D91 (_Microsoft--Diagnostics--ScenarioStorageSql--ProcessScenarios_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::PersistScenario_::_1_::dtor$2 @ 0x180368C62 (_Microsoft--Diagnostics--AsimovEventSerializer--PersistScenario_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioManager::FinishLoadingScenariosWithDependencies_::_1_::dtor$1 @ 0x18036D828 (_Microsoft--Diagnostics--ScenarioManager--FinishLoadingScenariosWithDependencies_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::GetScenarioUploadTriggers_::_1_::dtor$0 @ 0x180374B44 (_Microsoft--Diagnostics--AsimovEventSerializer--GetScenarioUploadTriggers_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceRequestOccurrenceTracker::SelectTrace_::_1_::dtor$1 @ 0x180374B83 (_Microsoft--Diagnostics--TraceRequestOccurrenceTracker--SelectTrace_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$19 @ 0x180379A3C (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$19.c)
 *     _Microsoft::Diagnostics::AgentTransport::AgentTransport_::_1_::dtor$2 @ 0x1803830F9 (_Microsoft--Diagnostics--AgentTransport--AgentTransport_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioThrottleMonitor::ScenarioThrottleMonitor_::_1_::dtor$0 @ 0x1803855B8 (_Microsoft--Diagnostics--ScenarioThrottleMonitor--ScenarioThrottleMonitor_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioThrottleMonitor::ScenarioThrottleMonitor_::_1_::dtor$2 @ 0x1803855E0 (_Microsoft--Diagnostics--ScenarioThrottleMonitor--ScenarioThrottleMonitor_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TraceSlot::TraceSlot_::_1_::dtor$6 @ 0x18038619B (_Microsoft--Diagnostics--TraceSlot--TraceSlot_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$21 @ 0x1803870FC (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoTrimStore_::_1_::dtor$4 @ 0x18038A79C (_Microsoft--Diagnostics--EventTranscriptManager--DoTrimStore_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::TriggerBufferMonitor::TriggerBufferMonitor_::_1_::dtor$0 @ 0x18038B770 (_Microsoft--Diagnostics--TriggerBufferMonitor--TriggerBufferMonitor_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 std::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>::~map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>()
{
  return std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>::~_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>();
}
