/*
 * XREFs of FsRtlMdlReadComplete
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IoGetRelatedDeviceObject
 */

char __fastcall FsRtlMdlReadComplete(struct _FILE_OBJECT *a1)
{
  PFAST_IO_DISPATCH FastIoDispatch; // r9

  FastIoDispatch = IoGetRelatedDeviceObject(a1)->DriverObject->FastIoDispatch;
  if ( FastIoDispatch && FastIoDispatch->SizeOfFastIoDispatch > 0x88 && FastIoDispatch->MdlReadComplete )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  else
  {
    return 0;
  }
}
