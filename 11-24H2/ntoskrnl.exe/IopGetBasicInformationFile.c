/*
 * XREFs of IopGetBasicInformationFile
 * Callers:
 *     IopOpenLinkOrRenameTarget
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IoGetRelatedDeviceObject
 *     IopGetFileInformation
 *     MmIsDriverVerifying
 *     VfFastIoCheckState
 *     VfFastIoSnapState
 */

__int64 __fastcall IopGetBasicInformationFile(struct _FILE_OBJECT *Object, struct _IRP *a2)
{
  PDEVICE_OBJECT RelatedDeviceObject; // rax
  struct _DRIVER_OBJECT *DriverObject; // rbx
  PFAST_IO_DISPATCH FastIoDispatch; // rdi
  ULONG_PTR FastIoQueryBasicInfo; // rdi
  unsigned int *v8; // rbx
  char v9; // bp
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF

  RelatedDeviceObject = IoGetRelatedDeviceObject(Object);
  DriverObject = RelatedDeviceObject->DriverObject;
  FastIoDispatch = DriverObject->FastIoDispatch;
  if ( !FastIoDispatch )
  {
    return IopGetFileInformation(Object, 40, 4, a2, &v11);
  }
  FastIoQueryBasicInfo = (ULONG_PTR)FastIoDispatch->FastIoQueryBasicInfo;
  if ( !FastIoQueryBasicInfo )
  {
    return IopGetFileInformation(Object, 40, 4, a2, &v11);
  }
  v8 = (MmVerifierData & 0x10) != 0 && MmIsDriverVerifying(RelatedDeviceObject->DriverObject)
     ? VfFastIoSnapState(DriverObject)
     : 0LL;
  v9 = guard_dispatch_icall_no_overrides(Object);
  if ( v8 )
  {
    VfFastIoCheckState(v8, FastIoQueryBasicInfo);
  }
  if ( v9 )
  {
    return 0LL;
  }
  else
  {
    return IopGetFileInformation(Object, 40, 4, a2, &v11);
  }
}
