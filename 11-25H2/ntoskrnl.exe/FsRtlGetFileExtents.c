/*
 * XREFs of FsRtlGetFileExtents
 * Callers:
 *     MiAllocateEntireImageFileExtents
 *     MiAllocateFileExtents
 *     MiComputeIdealFirstSubsection
 * Callees:
 *     __security_check_cookie
 *     IoAllocateIrpEx
 *     IoFreeIrp
 *     IoGetRelatedDeviceObject
 *     IoSynchronousCallDriver
 */

__int64 __fastcall FsRtlGetFileExtents(struct _FILE_OBJECT *a1, int a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  PDEVICE_OBJECT RelatedDeviceObject; // rbx
  PIRP Irp; // rax
  IRP *v11; // rdi
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  unsigned int v14; // ebx
  __int128 v15; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v16[2]; // [rsp+30h] [rbp-38h] BYREF
  int v17; // [rsp+40h] [rbp-28h]
  int v18; // [rsp+44h] [rbp-24h]

  v15 = 0LL;
  RelatedDeviceObject = IoGetRelatedDeviceObject(a1);
  Irp = IoAllocateIrpEx(RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
  v11 = Irp;
  if ( !Irp )
  {
    return 3221225626LL;
  }
  v18 = 0;
  v16[0] = a3;
  v16[1] = a4;
  v17 = a2;
  Irp->RequestorMode = 0;
  Irp->UserIosb = (PIO_STATUS_BLOCK)&v15;
  Irp->UserEvent = 0LL;
  Irp->UserBuffer = a5;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  Irp->Tail.Overlay.Thread = KeGetCurrentThread();
  *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 1037;
  CurrentStackLocation[-1].FileObject = a1;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 590747;
  CurrentStackLocation[-1].Parameters.Create.Options = 24;
  CurrentStackLocation[-1].Parameters.Read.Length = 16 * *a5 + 8;
  CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = (PNAMED_PIPE_CREATE_PARAMETERS)v16;
  v14 = IoSynchronousCallDriver(RelatedDeviceObject, Irp);
  IoFreeIrp(v11);
  return v14;
}
