/*
 * XREFs of ??1?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180130980
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::GetForwarders_::_1_::dtor$1 @ 0x1803593E1 (_Microsoft--Diagnostics--ScenarioManager--GetForwarders_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TraceSlot::AddTrace_::_1_::dtor$2 @ 0x18035B72F (_Microsoft--Diagnostics--TraceSlot--AddTrace_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::HttpSessionManager::GetSession_::_1_::dtor$2 @ 0x18035C265 (_Microsoft--Diagnostics--HttpSessionManager--GetSession_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioInst::EmitTransitionTelemetryEvents_::_1_::dtor$1 @ 0x18035E0A5 (_Microsoft--Diagnostics--ScenarioInst--EmitTransitionTelemetryEvents_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TransitionDef::GetTransitionTelemetryEvents_::_1_::dtor$0 @ 0x18035E0C9 (_Microsoft--Diagnostics--TransitionDef--GetTransitionTelemetryEvents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$6 @ 0x18035EDF2 (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$11 @ 0x18035EE6F (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$12 @ 0x18035EE88 (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$14 @ 0x18035EEBA (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::TraceSlot::RemoveAllNormalTraceProfiles_::_1_::dtor$0 @ 0x1803613E2 (_Microsoft--Diagnostics--TraceSlot--RemoveAllNormalTraceProfiles_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::GetActionableZeroTriggerScenarios_::_1_::dtor$0 @ 0x180361675 (_Microsoft--Diagnostics--ScenarioManager--GetActionableZeroTriggerScenarios_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessName_::_1_::dtor$2 @ 0x18037006E (_Microsoft--Diagnostics--MatchEngine--RemoveInflightScenarioByProcessName_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioDef::GetDeploymentFilters_::_1_::dtor$0 @ 0x18037114B (_Microsoft--Diagnostics--ScenarioDef--GetDeploymentFilters_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceSlot::GetReadOnlyTraceInfo_::_1_::dtor$0 @ 0x18037294E (_Microsoft--Diagnostics--TraceSlot--GetReadOnlyTraceInfo_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AotSlot::GetRandomAot_::_1_::dtor$1 @ 0x1803733B3 (_Microsoft--Diagnostics--AotSlot--GetRandomAot_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AotSlot::GetRandomAot_::_1_::dtor$2 @ 0x1803733C5 (_Microsoft--Diagnostics--AotSlot--GetRandomAot_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AotSlot::GetRandomAot_::_1_::dtor$3 @ 0x1803733D7 (_Microsoft--Diagnostics--AotSlot--GetRandomAot_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AotSlot::GetRandomAot_::_1_::dtor$4 @ 0x1803733E9 (_Microsoft--Diagnostics--AotSlot--GetRandomAot_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::MarkupEventSettings::MarkupEventSettings_::_1_::dtor$2 @ 0x180374751 (_Microsoft--Diagnostics--MarkupEventSettings--MarkupEventSettings_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::MarkupEventSettings::MarkupEventSettings_::_1_::dtor$3 @ 0x180374767 (_Microsoft--Diagnostics--MarkupEventSettings--MarkupEventSettings_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::MarkupEventSettings::MarkupEventSettings_::_1_::dtor$4 @ 0x18037477D (_Microsoft--Diagnostics--MarkupEventSettings--MarkupEventSettings_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::ReceiveSetting_::_1_::dtor$3 @ 0x180374896 (_Microsoft--Diagnostics--AggregatedEventManager--ReceiveSetting_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::ReceiveSetting_::_1_::dtor$4 @ 0x1803748A8 (_Microsoft--Diagnostics--AggregatedEventManager--ReceiveSetting_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::ReceiveSetting_::_1_::dtor$5 @ 0x1803748BA (_Microsoft--Diagnostics--AggregatedEventManager--ReceiveSetting_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::ReceiveSetting_::_1_::dtor$27 @ 0x18037494A (_Microsoft--Diagnostics--AggregatedEventManager--ReceiveSetting_--_1_--dtor$27.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::~vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>(
        char **a1)
{
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::_Tidy(a1);
}
