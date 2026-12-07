/*
 * XREFs of FsRtlMdlWriteComplete
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IoGetRelatedDeviceObject
 */

char __fastcall FsRtlMdlWriteComplete(struct _FILE_OBJECT *a1)
{
  PFAST_IO_DISPATCH FastIoDispatch; // r10

  FastIoDispatch = IoGetRelatedDeviceObject(a1)->DriverObject->FastIoDispatch;
  if ( FastIoDispatch && FastIoDispatch->SizeOfFastIoDispatch > 0x98 && FastIoDispatch->MdlWriteComplete )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  else
  {
    return 0;
  }
}
