/*
 * XREFs of ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x18010D080
 * Callers:
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180040654 (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x1800F5214 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18015FD40 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180175A94 (-AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagno.c)
 *     ?GetTelemetryEventMessage@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x1802B92E0 (-GetTelemetryEventMessage@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA-BUAgentTelemetryEvent.c)
 *     ?GetTelemetryEventMessage@TimeTriggerInst@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x1802BB420 (-GetTelemetryEventMessage@TimeTriggerInst@Diagnostics@Microsoft@@UEBA-BUAgentTelemetryEventMessa.c)
 *     ?GetTelemetryEventMessage@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x1802BE6A0 (-GetTelemetryEventMessage@ETWTriggerInst@Diagnostics@Microsoft@@UEBA-BUAgentTelemetryEventMessag.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802D5440 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType(__int64 a1, _BYTE *a2)
{
  if ( !*(_BYTE *)(a1 + 289) )
  {
    _o_terminate(a1);
    __debugbreak();
    JUMPOUT(0x18010D0ABLL);
  }
  *a2 = *(_BYTE *)(a1 + 290);
  return a2;
}
