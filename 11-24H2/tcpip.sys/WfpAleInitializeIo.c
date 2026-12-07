/*
 * XREFs of WfpAleInitializeIo
 * Callers:
 *     NlStartup
 * Callees:
 *     EdpCleanupAuditWorkQueue
 *     EdpInitAuditWorkQueue
 *     EfsRpcInit
 *     EfsRpcUnInit
 *     memset
 *     WfpAleBfeWatchDogInitalize
 *     WfpAleInitializeTokenTable
 *     WfpAleRegisterDevice
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleInitializeIo(
        PDRIVER_OBJECT DriverObject,
        PDEVICE_OBJECT *DeviceObject,
        __int64 (__fastcall **a3)(__int64 a1, _IRP *a2))
{
  int v6; // eax
  __int64 v7; // rcx
  const char *v8; // rdx
  __int64 v9; // rbx

  bfeChangeHandle = 0LL;
  deviceCreated = 0;
  symbolsLinkCreated = 0;
  memset(bfeWatchdog, 0, 0x1C0uLL);
  v6 = FwpmBfeStateSubscribeChangesWithoutDevice0((__int64)WfpAleBfeStateChangeCallback, 0LL, (__int64)&bfeChangeHandle);
  if ( v6 < 0 )
  {
    v8 = "FwpmFwpmBfeStateSubscribeChangesWithoutDevice0";
LABEL_3:
    v9 = WfpReportSysErrorAsNtStatus(v7, v8, v6);
    goto LABEL_4;
  }
  EdpInitAuditWorkQueue();
  v6 = EfsRpcInit();
  if ( v6 < 0 )
  {
    v8 = "EdpNetworkAuditInit";
    goto LABEL_3;
  }
  v9 = WfpAleInitializeTokenTable();
  if ( !v9 )
  {
    v9 = WfpAleRegisterDevice(DriverObject, DeviceObject);
    if ( !v9 )
    {
      v9 = WfpAleBfeWatchDogInitalize(*DeviceObject);
      if ( !v9 )
      {
        *a3 = WfpAleDispatchControl;
        return (unsigned int)v9;
      }
    }
  }
LABEL_4:
  if ( v9 )
  {
    EfsRpcUnInit();
    EdpCleanupAuditWorkQueue();
    FwpmBfeStateUnsubscribeChanges0(bfeChangeHandle);
  }
  return (unsigned int)v9;
}
