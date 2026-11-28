/*
 * XREFs of ??1?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1801315C0
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::GetForwarders_::_1_::dtor$1 @ 0x18035AAC1 (_Microsoft--Diagnostics--ScenarioManager--GetForwarders_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TraceSlot::AddTrace_::_1_::dtor$2 @ 0x18035CE0F (_Microsoft--Diagnostics--TraceSlot--AddTrace_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::HttpSessionManager::GetSession_::_1_::dtor$2 @ 0x18035D945 (_Microsoft--Diagnostics--HttpSessionManager--GetSession_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioInst::EmitTransitionTelemetryEvents_::_1_::dtor$1 @ 0x18035F827 (_Microsoft--Diagnostics--ScenarioInst--EmitTransitionTelemetryEvents_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TransitionDef::GetTransitionTelemetryEvents_::_1_::dtor$0 @ 0x18035F84B (_Microsoft--Diagnostics--TransitionDef--GetTransitionTelemetryEvents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$6 @ 0x180360562 (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$11 @ 0x1803605DF (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$12 @ 0x1803605F8 (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$14 @ 0x18036062A (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::TraceSlot::RemoveAllNormalTraceProfiles_::_1_::dtor$0 @ 0x180362B1C (_Microsoft--Diagnostics--TraceSlot--RemoveAllNormalTraceProfiles_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::GetActionableZeroTriggerScenarios_::_1_::dtor$0 @ 0x180362DAF (_Microsoft--Diagnostics--ScenarioManager--GetActionableZeroTriggerScenarios_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessName_::_1_::dtor$2 @ 0x18037178C (_Microsoft--Diagnostics--MatchEngine--RemoveInflightScenarioByProcessName_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioDef::GetDeploymentFilters_::_1_::dtor$0 @ 0x18037286B (_Microsoft--Diagnostics--ScenarioDef--GetDeploymentFilters_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceSlot::GetReadOnlyTraceInfo_::_1_::dtor$0 @ 0x18037406E (_Microsoft--Diagnostics--TraceSlot--GetReadOnlyTraceInfo_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AotSlot::GetRandomAot_::_1_::dtor$1 @ 0x180374AD3 (_Microsoft--Diagnostics--AotSlot--GetRandomAot_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AotSlot::GetRandomAot_::_1_::dtor$2 @ 0x180374AE5 (_Microsoft--Diagnostics--AotSlot--GetRandomAot_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AotSlot::GetRandomAot_::_1_::dtor$3 @ 0x180374AF7 (_Microsoft--Diagnostics--AotSlot--GetRandomAot_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AotSlot::GetRandomAot_::_1_::dtor$4 @ 0x180374B09 (_Microsoft--Diagnostics--AotSlot--GetRandomAot_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::MarkupEventSettings::MarkupEventSettings_::_1_::dtor$2 @ 0x180375E5F (_Microsoft--Diagnostics--MarkupEventSettings--MarkupEventSettings_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::MarkupEventSettings::MarkupEventSettings_::_1_::dtor$3 @ 0x180375E75 (_Microsoft--Diagnostics--MarkupEventSettings--MarkupEventSettings_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::MarkupEventSettings::MarkupEventSettings_::_1_::dtor$4 @ 0x180375E8B (_Microsoft--Diagnostics--MarkupEventSettings--MarkupEventSettings_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::ReceiveSetting_::_1_::dtor$3 @ 0x180375FB6 (_Microsoft--Diagnostics--AggregatedEventManager--ReceiveSetting_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::ReceiveSetting_::_1_::dtor$4 @ 0x180375FC8 (_Microsoft--Diagnostics--AggregatedEventManager--ReceiveSetting_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::ReceiveSetting_::_1_::dtor$5 @ 0x180375FDA (_Microsoft--Diagnostics--AggregatedEventManager--ReceiveSetting_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::ReceiveSetting_::_1_::dtor$27 @ 0x18037606A (_Microsoft--Diagnostics--AggregatedEventManager--ReceiveSetting_--_1_--dtor$27.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::~vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>(
        char **a1)
{
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::_Tidy(a1);
}
