/*
 * XREFs of WfpAleShutdownIo @ 0x14016C344
 * Callers:
 *     NlCleanup @ 0x14025DA58 (NlCleanup.c)
 * Callees:
 *     WfpAleUninitializeTokenTable @ 0x14016A63C (WfpAleUninitializeTokenTable.c)
 *     WfpAleBfeWatchDogShutdown @ 0x14016BD5C (WfpAleBfeWatchDogShutdown.c)
 *     EdpCleanupAuditWorkQueue @ 0x1401AC284 (EdpCleanupAuditWorkQueue.c)
 *     EfsRpcUnInit @ 0x14025F908 (EfsRpcUnInit.c)
 */

NTSTATUS __fastcall WfpAleShutdownIo(PDEVICE_OBJECT DeviceObject)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  WfpAleBfeWatchDogShutdown();
  DestinationString = 0LL;
  if ( symbolsLinkCreated )
  {
    RtlInitUnicodeString(&DestinationString, L"\\DosDevices\\WfpAle");
    IoDeleteSymbolicLink(&DestinationString);
    symbolsLinkCreated = 0;
  }
  if ( deviceCreated )
  {
    IoDeleteDevice(DeviceObject);
    deviceCreated = 0;
  }
  WfpAleUninitializeTokenTable();
  EfsRpcUnInit(v3, v2);
  EdpCleanupAuditWorkQueue(v5, v4);
  return FwpmBfeStateUnsubscribeChanges0(bfeChangeHandle);
}
