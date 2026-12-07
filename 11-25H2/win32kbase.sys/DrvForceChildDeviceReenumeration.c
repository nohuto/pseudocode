/*
 * XREFs of ?DrvForceChildDeviceReenumeration@@YAJPEAU_DEVICE_OBJECT@@PEAPEAU_DEVICE_RELATIONS@@@Z
 * Callers:
 *     ?DrvUpdateRemoteAdapterInfo@@YAJPEAUtagGRAPHICS_DEVICE@@@Z
 *     DrvEnumDisplayDevices
 *     DrvUpdateGraphicsDeviceList
 * Callees:
 *     <none>
 */

__int64 __fastcall DrvForceChildDeviceReenumeration(PDEVICE_OBJECT DeviceObject, struct _DEVICE_RELATIONS **a2)
{
  PIRP v4; // rax
  _IRP *v5; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  NTSTATUS Status; // ecx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-38h] BYREF
  _KEVENT Event; // [rsp+50h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v4 = IoBuildSynchronousFsdRequest(0x1Bu, DeviceObject, 0LL, 0, 0LL, &Event, &IoStatusBlock);
  v5 = v4;
  if ( !v4 )
  {
    return 3221225626LL;
  }
  IoStatusBlock.Status = STATUS_NOT_SUPPORTED;
  v4->IoStatus.Status = STATUS_NOT_SUPPORTED;
  CurrentStackLocation = v4->Tail.Overlay.CurrentStackLocation;
  *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 1819;
  CurrentStackLocation[-1].Parameters.Read.Length = 4;
  Status = IofCallDriver(DeviceObject, v5);
  if ( Status == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    *a2 = (struct _DEVICE_RELATIONS *)IoStatusBlock.Information;
  }
  return (unsigned int)Status;
}
