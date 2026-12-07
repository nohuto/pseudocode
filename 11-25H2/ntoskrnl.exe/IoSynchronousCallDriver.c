/*
 * XREFs of IoSynchronousCallDriver
 * Callers:
 *     ?Read@NT_DISK@@UEAAJ_KKPEAE@Z
 *     ?Write@NT_DISK@@UEAAJ_KKPEAE@Z
 *     FsRtlGetFileExtents
 *     FsRtlMdlReadEx
 *     FsRtlPrepareMdlWriteEx
 *     IoForwardIrpSynchronously
 *     PopAcquireCoolingInterface
 *     PopAcquirePowerLimitInterface
 *     PopBatteryAdd
 *     PopBatteryInitialize
 *     PopBatteryQueryEstimatedTime
 *     PopBatteryQueryStatus
 *     PopBatteryReadTag
 *     PopBatterySetChargeLimitControl
 *     PopPowerAdapterAdd
 *     PopPowerAdapterQueryStatus
 *     PopPowerAdapterReinitialize
 *     PopPowerAdapterSetGridForecast
 *     PopPowerAdapterSetStatus
 *     WmipGetFilePDO
 * Callees:
 *     IofCallDriver
 *     KeWaitForSingleObject
 */

NTSTATUS IoSynchronousCallDriver(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  NTSTATUS result; // eax
  _DWORD Object[2]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v6[4]; // [rsp+38h] [rbp-20h] BYREF

  Object[1] = 0;
  Object[0] = 393216;
  v6[1] = v6;
  v6[0] = v6;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&SmKmGenericCompletion;
  CurrentStackLocation[-1].Context = Object;
  CurrentStackLocation[-1].Control = -32;
  result = IofCallDriver(DeviceObject, Irp);
  if ( result == STATUS_PENDING )
  {
    KeWaitForSingleObject(Object, Suspended, 0, 0, 0LL);
    return Irp->IoStatus.Status;
  }
  return result;
}
