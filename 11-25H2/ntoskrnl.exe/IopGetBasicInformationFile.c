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
  PDEVICE_OBJECT v5; // rbp
  __int64 DriverObject; // rbx
  __int64 v7; // rdi
  ULONG_PTR v8; // rdi
  unsigned int *v9; // rbx
  __int64 v10; // rdx
  char v11; // bp
  __int128 v13; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+70h] [rbp+18h] BYREF

  v13 = 0LL;
  RelatedDeviceObject = IoGetRelatedDeviceObject(Object);
  v5 = RelatedDeviceObject;
  DriverObject = (__int64)RelatedDeviceObject->DriverObject;
  v7 = *(_QWORD *)(DriverObject + 80);
  if ( !v7 )
  {
    return IopGetFileInformation(Object, 40, 4, a2, &v14);
  }
  v8 = *(_QWORD *)(v7 + 32);
  if ( !v8 )
  {
    return IopGetFileInformation(Object, 40, 4, a2, &v14);
  }
  v9 = (MmVerifierData & 0x10) != 0 && MmIsDriverVerifying(RelatedDeviceObject->DriverObject)
     ? VfFastIoSnapState(DriverObject)
     : 0LL;
  v10 = Object->Flags >> 1;
  LOBYTE(v10) = (Object->Flags & 2) != 0;
  v11 = guard_dispatch_icall_no_overrides((__int64)Object, v10, a2, &v13, v5);
  if ( v9 )
  {
    VfFastIoCheckState(v9, v8);
  }
  if ( v11 )
  {
    return (unsigned int)v13;
  }
  else
  {
    return IopGetFileInformation(Object, 40, 4, a2, &v14);
  }
}
