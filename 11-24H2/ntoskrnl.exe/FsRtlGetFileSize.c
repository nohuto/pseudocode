/*
 * XREFs of FsRtlGetFileSize
 * Callers:
 *     ExpQueryCodeIntegrityCertificateInfo
 *     ExpQueryElamCertInfo
 *     FsRtlCreateSectionForDataScan
 *     MiCreateDataFileMap
 *     MiCreateImageFileMap
 *     MiShareExistingControlArea
 *     MmExtendSection
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     IoAllocateIrpEx
 *     IofCallDriver
 *     IoGetRelatedDeviceObject
 *     IoSetThreadHardErrorMode
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 */

NTSTATUS __stdcall FsRtlGetFileSize(PFILE_OBJECT FileObject, PLARGE_INTEGER FileSize)
{
  PDEVICE_OBJECT RelatedDeviceObject; // rdi
  PFAST_IO_DISPATCH FastIoDispatch; // rax
  NTSTATUS result; // eax
  PIRP Irp; // rbx
  BOOLEAN v8; // al
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  BOOLEAN v10; // r14
  NTSTATUS v11; // ecx
  NTSTATUS v12; // eax
  __int128 v13; // [rsp+30h] [rbp-50h] BYREF
  _KEVENT Event; // [rsp+40h] [rbp-40h] BYREF
  __int128 v15; // [rsp+58h] [rbp-28h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h]

  v13 = 0LL;
  v16 = 0LL;
  v15 = 0LL;
  RelatedDeviceObject = IoGetRelatedDeviceObject(FileObject);
  FastIoDispatch = RelatedDeviceObject->DriverObject->FastIoDispatch;
  if ( !FastIoDispatch
    || !FastIoDispatch->FastIoQueryStandardInfo
    || !(unsigned __int8)guard_dispatch_icall_no_overrides(FileObject) )
  {
    memset(&Event, 0, sizeof(Event));
    KeInitializeEvent(&Event, NotificationEvent, 0);
    Irp = IoAllocateIrpEx(RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
    if ( !Irp )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    v8 = IoSetThreadHardErrorMode(0);
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    v10 = v8;
    Irp->Flags = 66;
    Irp->UserIosb = (PIO_STATUS_BLOCK)&v13;
    Irp->UserEvent = &Event;
    Irp->RequestorMode = 0;
    Irp->Tail.Overlay.OriginalFileObject = FileObject;
    Irp->Tail.Overlay.Thread = KeGetCurrentThread();
    Irp->AssociatedIrp.MasterIrp = (struct _IRP *)&v15;
    CurrentStackLocation[-1].MajorFunction = 5;
    CurrentStackLocation[-1].FileObject = FileObject;
    CurrentStackLocation[-1].DeviceObject = RelatedDeviceObject;
    CurrentStackLocation[-1].Parameters.Read.Length = 24;
    CurrentStackLocation[-1].Parameters.Create.Options = 5;
    v11 = IofCallDriver(RelatedDeviceObject, Irp);
    if ( v11 == STATUS_PENDING )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    }
    else
    {
      v12 = v13;
      if ( v11 < 0 )
      {
        v12 = v11;
      }
      LODWORD(v13) = v12;
    }
    IoSetThreadHardErrorMode(v10);
  }
  result = v13;
  if ( (int)v13 >= 0 )
  {
    if ( BYTE5(v16) )
    {
      return STATUS_FILE_IS_A_DIRECTORY;
    }
    else
    {
      *FileSize = *(LARGE_INTEGER *)((char *)&v15 + 8);
    }
  }
  return result;
}
