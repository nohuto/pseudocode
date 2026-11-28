/*
 * XREFs of ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x1801D5704
 * Callers:
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x18015FA50 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18019A810 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801BA410 (-PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@V-$basic_s.c)
 *     ?PersistAgentSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@@Z @ 0x1801D5648 (-PersistAgentSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticE.c)
 *     ?SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D57FC (-SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetProductAndDataCategory@ITriggerInst@Diagnostics@Microsoft@@QEAAXGG@Z @ 0x1801D61FC (-SetProductAndDataCategory@ITriggerInst@Diagnostics@Microsoft@@QEAAXGG@Z.c)
 *     ??1?$lambda_call@V_lambda_2_@?2??DeserializeScenarioObjectFromSql@AgentScenarioObjectStorage@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@45@_KAEAVIScenarioSerializable@45@@Z@@details@wil@@QEAA@XZ @ 0x18024185C (--1-$lambda_call@V_lambda_2_@-2--DeserializeScenarioObjectFromSql@AgentScenarioObjectStorage@Dia.c)
 *     ?DeserializeScenarioObjectFromSql@AgentScenarioObjectStorage@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_KAEAVIScenarioSerializable@23@@Z @ 0x180244580 (-DeserializeScenarioObjectFromSql@AgentScenarioObjectStorage@Diagnostics@Microsoft@@UEBAXVScenar.c)
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x18026E354 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::AgentUtcApiManager::SnapHostMiniTrace_::_3_::_lambda_2___::_lambda_call__Microsoft::Diagnostics::AgentUtcApiManager::SnapHostMiniTrace_::_3_::_lambda_2___ @ 0x180296C6C (wil--details--lambda_call__Microsoft--Diagnostics--AgentUtcApiManager--SnapHostMini_ea_180296C6C.c)
 *     ?RegisterTelemetryTenant@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WKK@Z @ 0x180297190 (-RegisterTelemetryTenant@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WKK@Z.c)
 *     ?SnapHostMiniTrace@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x180297760 (-SnapHostMiniTrace@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 *     ?UnregisterTelemetryTenant@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_W@Z @ 0x1802985F0 (-UnregisterTelemetryTenant@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_W@Z.c)
 *     ?DrainMessages@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18029B5B8 (-DrainMessages@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802C4344 (-SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SnapAgentTrace@TraceManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1802DA168 (-SnapAgentTrace@TraceManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ?SnapAgentTraceImpl@TraceManager@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@AEAU_GUID@@@Z @ 0x1802DA258 (-SnapAgentTraceImpl@TraceManager@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@AEAU_GUID@@@Z.c)
 *     ?CheckIfRunningTraceIsActiveOnHost@TraceSlot@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802DBFE4 (-CheckIfRunningTraceIsActiveOnHost@TraceSlot@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?PopulateMetricApiDimensions@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802E6FF4 (-PopulateMetricApiDimensions@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@V-$ba.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802F5750 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

struct Microsoft::Diagnostics::Agent *__fastcall Microsoft::Diagnostics::LifetimeManager::GetAgent(
        Microsoft::Diagnostics::LifetimeManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)this + 266, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x75,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  return (struct Microsoft::Diagnostics::Agent *)*((_QWORD *)this + 266);
}
