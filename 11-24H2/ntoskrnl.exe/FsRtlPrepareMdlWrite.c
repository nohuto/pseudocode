/*
 * XREFs of FsRtlPrepareMdlWrite
 * Callers:
 *     FsRtlPrepareMdlWriteEx
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IoGetRelatedDeviceObject
 */

char __fastcall FsRtlPrepareMdlWrite(struct _FILE_OBJECT *a1)
{
  PFAST_IO_DISPATCH FastIoDispatch; // r11

  FastIoDispatch = IoGetRelatedDeviceObject(a1)->DriverObject->FastIoDispatch;
  if ( FastIoDispatch && FastIoDispatch->SizeOfFastIoDispatch > 0x90 && FastIoDispatch->PrepareMdlWrite )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  else
  {
    return 0;
  }
}
