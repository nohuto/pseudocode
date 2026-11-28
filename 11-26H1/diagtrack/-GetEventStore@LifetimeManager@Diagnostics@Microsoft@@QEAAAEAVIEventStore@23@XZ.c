/*
 * XREFs of ?GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ @ 0x18002A1BC
 * Callers:
 *     ?DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z @ 0x180029400 (-DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z.c)
 *     ?AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23@@Z @ 0x18002A574 (-AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23.c)
 *     ?HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@VTriggerLatency@23@@Z @ 0x18002AD54 (-HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU-$optional@VTriggerPersiste.c)
 *     ?FlushAllToFile@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18002B0DC (-FlushAllToFile@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18002B51C (-OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x18002C654 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180037EB4 (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C8990 (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180116DE8 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x18011891C (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_29_::_lambda_4_::operator() @ 0x1801A7F84 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_29_--_lambda_4_--operat.c)
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1801AD9BC (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?ClearAllNormalEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXXZ @ 0x18023D604 (-ClearAllNormalEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXXZ.c)
 *     ?IncrementUploadFailCounter@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z @ 0x18023D888 (-IncrementUploadFailCounter@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@P.c)
 *     ?ClearEventStoresOnOptInChange@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180243F68 (-ClearEventStoresOnOptInChange@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     Microsoft::Diagnostics::HandleSqliteDbOrDiskFull @ 0x1802B852C (Microsoft--Diagnostics--HandleSqliteDbOrDiskFull.c)
 *     Microsoft::Diagnostics::HandleSqliteDbOrDiskFull_0 @ 0x18032D340 (Microsoft--Diagnostics--HandleSqliteDbOrDiskFull_0.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

struct Microsoft::Diagnostics::IEventStore *__fastcall Microsoft::Diagnostics::LifetimeManager::GetEventStore(
        Microsoft::Diagnostics::LifetimeManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)this + 244, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x63,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  return (struct Microsoft::Diagnostics::IEventStore *)*((_QWORD *)this + 244);
}
