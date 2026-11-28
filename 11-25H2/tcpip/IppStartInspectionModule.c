/*
 * XREFs of IppStartInspectionModule @ 0x14015DA08
 * Callers:
 *     NlStartup @ 0x14028AA54 (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPacketQueueInit @ 0x14015C8BC (WfpPacketQueueInit.c)
 *     InitializeWfpVerifierSettings @ 0x140174C28 (InitializeWfpVerifierSettings.c)
 *     WfpUnregisterIfAddrChangeCallbacks @ 0x1401B5CAC (WfpUnregisterIfAddrChangeCallbacks.c)
 *     WfpRegisterIfAddrChangeCallbacks @ 0x14028A9E0 (WfpRegisterIfAddrChangeCallbacks.c)
 */

__int64 IppStartInspectionModule()
{
  int v0; // eax
  __int64 v1; // rcx
  const char *v2; // rdx
  __int64 v3; // rbx

  v0 = NetioInitializeFlowsManager(&gFlowsMgr);
  if ( v0 )
  {
    v2 = "NetioInitializeFlowsManager";
LABEL_3:
    v3 = WfpReportSysErrorAsNtStatus(v1, (int)v2, v0);
    goto LABEL_4;
  }
  v0 = WfpRegisterIfAddrChangeCallbacks();
  if ( v0 )
  {
    v2 = "WfpRegisterIfAddrChangeCallbacks";
    goto LABEL_3;
  }
  v3 = WfpPacketQueueInit();
  if ( !v3 )
  {
    KeInitializeSpinLock(&gWfpAudit);
    InitializeWfpVerifierSettings();
    return (unsigned int)v3;
  }
LABEL_4:
  if ( v3 )
    WfpUnregisterIfAddrChangeCallbacks();
  return (unsigned int)v3;
}
