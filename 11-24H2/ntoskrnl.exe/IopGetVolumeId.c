/*
 * XREFs of IopGetVolumeId
 * Callers:
 *     IopTrackLink
 * Callees:
 *     __security_check_cookie
 *     IoBuildDeviceIoControlRequest
 *     IofCallDriver
 *     IoGetRelatedDeviceObject
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     memset_0
 *     PsReferenceSiloContext
 */

NTSTATUS __fastcall IopGetVolumeId(struct _FILE_OBJECT *SiloContext, __int64 a2)
{
  struct _DEVICE_OBJECT *RelatedDeviceObject; // r14
  PIRP v5; // rax
  IRP *v6; // rbx
  NTSTATUS result; // eax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int128 v9; // xmm0
  _KEVENT Event; // [rsp+50h] [rbp-39h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-21h] BYREF
  _OWORD v12[4]; // [rsp+80h] [rbp-9h] BYREF

  IoStatusBlock = 0LL;
  memset(&Event, 0, sizeof(Event));
  memset_0(v12, 0, sizeof(v12));
  KeInitializeEvent(&Event, NotificationEvent, 0);
  RelatedDeviceObject = IoGetRelatedDeviceObject(SiloContext);
  v5 = IoBuildDeviceIoControlRequest(0, RelatedDeviceObject, 0LL, 0, 0LL, 0, 0, &Event, &IoStatusBlock);
  v6 = v5;
  if ( !v5 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  v5->Flags |= 4u;
  v5->Tail.Overlay.OriginalFileObject = SiloContext;
  v5->UserBuffer = v12;
  v5->AssociatedIrp.MasterIrp = (struct _IRP *)v12;
  CurrentStackLocation = v5->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].FileObject = SiloContext;
  CurrentStackLocation[-1].MajorFunction = 10;
  CurrentStackLocation[-1].Parameters.Read.Length = 64;
  CurrentStackLocation[-1].Parameters.Create.Options = 8;
  PsReferenceSiloContext(SiloContext);
  result = IofCallDriver(RelatedDeviceObject, v6);
  if ( result == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    result = IoStatusBlock.Status;
  }
  if ( result >= 0 )
  {
    v9 = v12[0];
    *(_DWORD *)a2 = 0;
    *(_OWORD *)(a2 + 4) = v9;
  }
  return result;
}
