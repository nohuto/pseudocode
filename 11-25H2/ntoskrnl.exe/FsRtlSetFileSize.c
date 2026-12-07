/*
 * XREFs of FsRtlSetFileSize
 * Callers:
 *     MiCreateDataFileMap
 *     MmExtendSection
 * Callees:
 *     IoAllocateIrpEx
 *     IofCallDriver
 *     IoGetRelatedDeviceObject
 *     IoSetThreadHardErrorMode
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 */

__int64 __fastcall FsRtlSetFileSize(PFILE_OBJECT FileObject, __int64 *a2)
{
  PDEVICE_OBJECT RelatedDeviceObject; // rsi
  PIRP Irp; // rbx
  BOOLEAN v5; // al
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  BOOLEAN v7; // di
  NTSTATUS v8; // ecx
  NTSTATUS v10; // eax
  __int128 v11; // [rsp+30h] [rbp-30h] BYREF
  _KEVENT Event; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+88h] [rbp+28h] BYREF

  v13 = *a2;
  v11 = 0LL;
  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, NotificationEvent, 0);
  RelatedDeviceObject = IoGetRelatedDeviceObject(FileObject);
  Irp = IoAllocateIrpEx(RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
  if ( !Irp )
  {
    return 3221225626LL;
  }
  v5 = IoSetThreadHardErrorMode(0);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v7 = v5;
  Irp->Flags = 66;
  Irp->UserIosb = (PIO_STATUS_BLOCK)&v11;
  Irp->UserEvent = &Event;
  Irp->RequestorMode = 0;
  Irp->Tail.Overlay.OriginalFileObject = FileObject;
  Irp->Tail.Overlay.Thread = KeGetCurrentThread();
  Irp->AssociatedIrp.MasterIrp = (struct _IRP *)&v13;
  CurrentStackLocation[-1].MajorFunction = 6;
  CurrentStackLocation[-1].FileObject = FileObject;
  CurrentStackLocation[-1].DeviceObject = RelatedDeviceObject;
  CurrentStackLocation[-1].Parameters.Read.Length = 8;
  CurrentStackLocation[-1].Parameters.Create.Options = 20;
  v8 = IofCallDriver(RelatedDeviceObject, Irp);
  if ( v8 == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  }
  else
  {
    v10 = v11;
    if ( v8 < 0 )
    {
      v10 = v8;
    }
    LODWORD(v11) = v10;
  }
  IoSetThreadHardErrorMode(v7);
  return (unsigned int)v11;
}
