/*
 * XREFs of RaSendIrpSynchronous
 * Callers:
 *     NvmeNamespaceDeviceUsageNotificationIrp
 *     NvmeNamespaceStorageQueryAdapterPropertyIoctl
 *     RaForwardIrpSynchronous
 *     RaidUnitLogSenseCommandSrb
 *     RaidUnitResetTarget
 *     RaidUnitResetUnit
 *     RaidUnitSendSrbProtocolCommandSynchronously
 *     RaQueryInterface
 *     RaUnitAtaPassThroughIoctl
 *     RaUnitDeviceUsageNotificationIrp
 *     RaUnitSmartDataIoctl
 *     RaUnitSmartReturnStatus
 *     TcglibEalExecuteCommandSync
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RaSendIrpSynchronous(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  NTSTATUS result; // eax
  _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&RiSignalCompletion;
  CurrentStackLocation[-1].Context = &Event;
  CurrentStackLocation[-1].Control = -32;
  result = IofCallDriver(DeviceObject, Irp);
  if ( result == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    return 0;
  }
  return result;
}
