/*
 * XREFs of IppStartInspectionModule
 * Callers:
 *     NlStartup
 * Callees:
 *     InitializeWfpVerifierSettings
 *     WfpPacketQueueInit
 *     WfpRegisterIfAddrChangeCallbacks
 *     WfpReportSysErrorAsNtStatus
 *     WfpUnregisterIfAddrChangeCallbacks
 */

__int64 IppStartInspectionModule()
{
  int v0; // eax
  __int64 v1; // rcx
  const char *v2; // rdx
  __int64 v3; // rbx

  v0 = NetioInitializeFlowsManager((__int64)&gFlowsMgr);
  if ( v0 )
  {
    v2 = "NetioInitializeFlowsManager";
LABEL_3:
    v3 = WfpReportSysErrorAsNtStatus(v1, v2, v0);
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
  {
    WfpUnregisterIfAddrChangeCallbacks();
  }
  return (unsigned int)v3;
}
