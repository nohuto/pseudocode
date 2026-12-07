/*
 * XREFs of FsRtlMdlReadEx
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlMdlRead
 *     IoBuildAsynchronousFsdRequest
 *     IoFreeIrp
 *     IoGetRelatedDeviceObject
 *     IoSynchronousCallDriver
 */

NTSTATUS FsRtlMdlReadEx(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        ULONG LockKey,
        PMDL *MdlChain,
        PIO_STATUS_BLOCK IoStatus)
{
  int v10; // edi
  NTSTATUS result; // eax
  struct _DEVICE_OBJECT *RelatedDeviceObject; // rbp
  PIRP v13; // rax
  IRP *v14; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax

  if ( FsRtlMdlRead(FileObject) )
  {
    return 0;
  }
  RelatedDeviceObject = IoGetRelatedDeviceObject(FileObject);
  v13 = IoBuildAsynchronousFsdRequest(3u, RelatedDeviceObject, 0LL, Length, FileOffset, 0LL);
  v14 = v13;
  if ( v13 )
  {
    CurrentStackLocation = v13->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].FileObject = FileObject;
    CurrentStackLocation[-1].MinorFunction = 2;
    CurrentStackLocation[-1].Parameters.Create.Options = LockKey;
    v14->Flags |= 4u;
    v10 = IoSynchronousCallDriver(RelatedDeviceObject, v14);
    IoStatus->Status = v14->IoStatus.Status;
    IoStatus->Information = v14->IoStatus.Information;
    if ( v10 >= 0 )
    {
      *MdlChain = v14->MdlAddress;
      v14->MdlAddress = 0LL;
    }
    IoFreeIrp(v14);
    return v10;
  }
  result = STATUS_INSUFFICIENT_RESOURCES;
  IoStatus->Status = STATUS_INSUFFICIENT_RESOURCES;
  return result;
}
