/*
 * XREFs of WfpAleInitializeIo @ 0x1401338B8
 * Callers:
 *     NlStartup @ 0x14028AA54 (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleInitializeTokenTable @ 0x14016A3A4 (WfpAleInitializeTokenTable.c)
 *     WfpAleBfeWatchDogInitalize @ 0x14016BA6C (WfpAleBfeWatchDogInitalize.c)
 *     WfpAleRegisterDevice @ 0x14016C034 (WfpAleRegisterDevice.c)
 *     EdpCleanupAuditWorkQueue @ 0x1401AC0D4 (EdpCleanupAuditWorkQueue.c)
 *     EdpInitAuditWorkQueue @ 0x1401AC1C4 (EdpInitAuditWorkQueue.c)
 *     memset @ 0x1401B7600 (memset.c)
 *     EfsRpcInit @ 0x14025F770 (EfsRpcInit.c)
 *     EfsRpcUnInit @ 0x14025F908 (EfsRpcUnInit.c)
 */

__int64 __fastcall WfpAleInitializeIo(
        PDRIVER_OBJECT DriverObject,
        PDEVICE_OBJECT *DeviceObject,
        __int64 (__fastcall **a3)(__int64 a1, __int64 a2))
{
  int v6; // eax
  __int64 v7; // rcx
  const char *v8; // rdx
  __int64 v9; // rbx

  bfeChangeHandle = 0LL;
  deviceCreated = 0;
  symbolsLinkCreated = 0;
  memset(&bfeWatchdog, 0, 0x1C0uLL);
  v6 = FwpmBfeStateSubscribeChangesWithoutDevice0(WfpAleBfeStateChangeCallback, 0LL, &bfeChangeHandle);
  if ( v6 < 0 )
  {
    v8 = "FwpmFwpmBfeStateSubscribeChangesWithoutDevice0";
LABEL_3:
    v9 = WfpReportSysErrorAsNtStatus(v7, (int)v8, v6);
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
