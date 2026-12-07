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
  __int64 DriverObject; // rbx
  __int64 v6; // rdi
  ULONG_PTR v7; // rdi
  unsigned int *v8; // rbx
  char v9; // bp
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF

  RelatedDeviceObject = IoGetRelatedDeviceObject(Object);
  DriverObject = (__int64)RelatedDeviceObject->DriverObject;
  v6 = *(_QWORD *)(DriverObject + 80);
  if ( !v6 )
  {
    return IopGetFileInformation(Object, 40, 4, a2, &v11);
  }
  v7 = *(_QWORD *)(v6 + 32);
  if ( !v7 )
  {
    return IopGetFileInformation(Object, 40, 4, a2, &v11);
  }
  v8 = (MmVerifierData & 0x10) != 0 && MmIsDriverVerifying(RelatedDeviceObject->DriverObject)
     ? VfFastIoSnapState(DriverObject)
     : 0LL;
  v9 = guard_dispatch_icall_no_overrides(Object);
  if ( v8 )
  {
    VfFastIoCheckState(v8, v7);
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
