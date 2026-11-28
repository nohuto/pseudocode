/*
 * XREFs of ??1?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18016906C
 * Callers:
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1801BB3D0 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 *     _Microsoft::Diagnostics::TransitionDef::GetTransitionTelemetryEvents_::_1_::dtor$0 @ 0x180365C1E (_Microsoft--Diagnostics--TransitionDef--GetTransitionTelemetryEvents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioInst::EmitTransitionTelemetryEvents_::_1_::dtor$1 @ 0x180367792 (_Microsoft--Diagnostics--ScenarioInst--EmitTransitionTelemetryEvents_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioManager::GetForwarders_::_1_::dtor$1 @ 0x18036B329 (_Microsoft--Diagnostics--ScenarioManager--GetForwarders_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$12 @ 0x18036EC60 (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::HttpSessionManager::GetSession_::_1_::dtor$2 @ 0x1803718FB (_Microsoft--Diagnostics--HttpSessionManager--GetSession_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioManager::GetActionableZeroTriggerScenarios_::_1_::dtor$0 @ 0x1803775D6 (_Microsoft--Diagnostics--ScenarioManager--GetActionableZeroTriggerScenarios_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios_::_1_::dtor$0 @ 0x180377F89 (_Microsoft--Diagnostics--MatchEngine--FireZeroTriggerScenarios_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_1_::dtor$2 @ 0x1803825F4 (_Microsoft--Diagnostics--UtcApiManager--GetKnownTraceList_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessId_::_1_::dtor$2 @ 0x180384582 (_Microsoft--Diagnostics--MatchEngine--RemoveInflightScenarioByProcessId_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessName_::_1_::dtor$2 @ 0x180384594 (_Microsoft--Diagnostics--MatchEngine--RemoveInflightScenarioByProcessName_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TraceSlot::GetReadOnlyTraceInfo_::_1_::dtor$0 @ 0x180386252 (_Microsoft--Diagnostics--TraceSlot--GetReadOnlyTraceInfo_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::MarkupEventSettings::MarkupEventSettings_::_1_::dtor$2 @ 0x1803875C8 (_Microsoft--Diagnostics--MarkupEventSettings--MarkupEventSettings_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::MarkupEventSettings::MarkupEventSettings_::_1_::dtor$3 @ 0x1803875DE (_Microsoft--Diagnostics--MarkupEventSettings--MarkupEventSettings_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::MarkupEventSettings::MarkupEventSettings_::_1_::dtor$4 @ 0x1803875F4 (_Microsoft--Diagnostics--MarkupEventSettings--MarkupEventSettings_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::ReceiveSetting_::_1_::dtor$3 @ 0x180387704 (_Microsoft--Diagnostics--AggregatedEventManager--ReceiveSetting_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::ReceiveSetting_::_1_::dtor$4 @ 0x180387716 (_Microsoft--Diagnostics--AggregatedEventManager--ReceiveSetting_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::ReceiveSetting_::_1_::dtor$5 @ 0x180387728 (_Microsoft--Diagnostics--AggregatedEventManager--ReceiveSetting_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::ReceiveSetting_::_1_::dtor$26 @ 0x1803877CA (_Microsoft--Diagnostics--AggregatedEventManager--ReceiveSetting_--_1_--dtor$26.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::~vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>(
        _QWORD *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  std::_Ref_count_base *v4; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    v3 = a1[1];
    while ( v1 != v3 )
    {
      v4 = *(std::_Ref_count_base **)(v1 + 8);
      if ( v4 )
        std::_Ref_count_base::_Decref(v4);
      v1 += 16LL;
    }
    result = std::_Deallocate<16>(*a1, (a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return result;
}
