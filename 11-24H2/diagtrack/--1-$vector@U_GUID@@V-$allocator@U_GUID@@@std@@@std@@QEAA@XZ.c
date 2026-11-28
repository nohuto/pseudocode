/*
 * XREFs of ??1?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x180130B60
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::GetCandidateScenariosByTrigger_::_1_::dtor$1 @ 0x180356DCE (_Microsoft--Diagnostics--ScenarioManager--GetCandidateScenariosByTrigger_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::MatchEngine::ProcessEventMatches_::_1_::dtor$0 @ 0x180357165 (_Microsoft--Diagnostics--MatchEngine--ProcessEventMatches_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ScenarioDef_::_1_::dtor$11 @ 0x180359F36 (_Microsoft--Diagnostics--ScenarioDef--ScenarioDef_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ScenarioDef_::_1_::dtor$12 @ 0x180359F4F (_Microsoft--Diagnostics--ScenarioDef--ScenarioDef_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ScenarioDef_::_1_::dtor$13 @ 0x180359F68 (_Microsoft--Diagnostics--ScenarioDef--ScenarioDef_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ScenarioDef_::_1_::dtor$14 @ 0x180359F81 (_Microsoft--Diagnostics--ScenarioDef--ScenarioDef_--_1_--dtor$14.c)
 *     _std::_Construct_in_place_Microsoft::Diagnostics::ScenarioStateModelDef__::_1_::dtor$0 @ 0x18035B927 (_std--_Construct_in_place_Microsoft--Diagnostics--ScenarioStateModelDef__--_1_--dtor$0.c)
 *     _std::_Construct_in_place_Microsoft::Diagnostics::ScenarioStateModelDef__::_1_::dtor$1 @ 0x18035B93D (_std--_Construct_in_place_Microsoft--Diagnostics--ScenarioStateModelDef__--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ITriggerInst_::_1_::dtor$3 @ 0x18035BDAB (_Microsoft--Diagnostics--ITriggerInst--ITriggerInst_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ITriggerInst_::_1_::dtor$4 @ 0x18035BDC4 (_Microsoft--Diagnostics--ITriggerInst--ITriggerInst_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ITriggerInst_::_1_::dtor$3_0 @ 0x18035C022 (_Microsoft--Diagnostics--ITriggerInst--ITriggerInst_--_1_--dtor$3_0.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ITriggerInst_::_1_::dtor$4_0 @ 0x18035C03B (_Microsoft--Diagnostics--ITriggerInst--ITriggerInst_--_1_--dtor$4_0.c)
 *     _Microsoft::Diagnostics::EventRateMonitor::ThrottleNoisiestProviderInSlidingWindow_::_1_::dtor$1 @ 0x18035EC25 (_Microsoft--Diagnostics--EventRateMonitor--ThrottleNoisiestProviderInSlidingWindow_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray_::_1_::dtor$0 @ 0x18036006D (_Microsoft--Diagnostics--ScenarioObjectCache--SerializeDbKeysArray_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EtwSession::SetDisallowList_::_1_::dtor$0 @ 0x180360A83 (_Microsoft--Diagnostics--EtwSession--SetDisallowList_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::GetDisabledTelemetryProviders_::_1_::dtor$1 @ 0x180360A95 (_Microsoft--Diagnostics--ScenarioManager--GetDisabledTelemetryProviders_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AgentManager::AgentManager_::_1_::dtor$7 @ 0x18036D198 (_Microsoft--Diagnostics--AgentManager--AgentManager_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::AgentManager::SocketListeningThreadRoutine_::_1_::dtor$1 @ 0x18036D4D0 (_Microsoft--Diagnostics--AgentManager--SocketListeningThreadRoutine_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioAsync_::_1_::dtor$5 @ 0x18036DC32 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioAsync_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ETWConsumer::UpdateDisallowList_::_1_::dtor$0 @ 0x18036E4EC (_Microsoft--Diagnostics--ETWConsumer--UpdateDisallowList_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetRunningEscalationsForContext_::_1_::dtor$1 @ 0x18036E789 (_Microsoft--Diagnostics--UtcApiManager--GetRunningEscalationsForContext_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioThrottleMonitor::ScenarioThrottleMonitor_::_1_::dtor$1 @ 0x180372C41 (_Microsoft--Diagnostics--ScenarioThrottleMonitor--ScenarioThrottleMonitor_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::UpdateDisallowList_::_1_::dtor$1 @ 0x180376C4B (_Microsoft--Diagnostics--AgentETWConsumer--UpdateDisallowList_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Utils::Container::EnumerateContainers_::_1_::dtor$1 @ 0x18037E386 (_Microsoft--Diagnostics--Utils--Container--EnumerateContainers_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetContainerMemoryStateActionDef::Execute_::_1_::dtor$2 @ 0x18037E3DA (_Microsoft--Diagnostics--GetContainerMemoryStateActionDef--Execute_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<_GUID>::~vector<_GUID>(__int64 a1)
{
  std::vector<std::wstring_view>::~vector<std::wstring_view>(a1);
}
