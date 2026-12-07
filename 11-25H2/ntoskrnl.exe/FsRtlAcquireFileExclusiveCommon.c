/*
 * XREFs of FsRtlAcquireFileExclusiveCommon
 * Callers:
 *     FsRtlAcquireFileExclusive
 *     FsRtlAcquireToCreateMappedSection
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireResourceExclusiveLite
 *     FsFilterCtrlFree
 *     FsFilterCtrlInit
 *     FsFilterPerformCallbacks
 *     FsFilterPerformCompletionCallbacks
 *     IoGetBaseFileSystemDeviceObject
 *     IoGetDeviceAttachmentBaseRef
 *     IoGetRelatedDeviceObject
 *     KeLeaveCriticalRegionThread
 *     memset_0
 *     ObfDereferenceObject
 */

__int64 __fastcall FsRtlAcquireFileExclusiveCommon(PFILE_OBJECT FileObject, int a2, int a3, int a4, int a5, __int64 a6)
{
  int v8; // ebx
  char *v9; // r12
  char v10; // r13
  PDEVICE_OBJECT RelatedDeviceObject; // rsi
  PDEVICE_OBJECT BaseFileSystemDeviceObject; // rax
  __int64 v13; // r9
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // r15
  struct _DRIVER_OBJECT *DriverObject; // rcx
  PFAST_IO_DISPATCH FastIoDispatch; // rdx
  PDRIVER_EXTENSION DriverExtension; // rcx
  PDRIVER_ADD_DEVICE AddDevice; // r14
  __int64 result; // rax
  struct _KTHREAD *v20; // rax
  int v21; // eax
  struct _KTHREAD *CurrentThread; // rax
  char v23; // si
  struct _DRIVER_OBJECT *v24; // rax
  PVOID FsContext; // rax
  _ERESOURCE *v26; // rcx
  int v27; // [rsp+30h] [rbp-2B8h] BYREF
  int v28; // [rsp+34h] [rbp-2B4h]
  int v29; // [rsp+38h] [rbp-2B0h]
  __int64 v30; // [rsp+40h] [rbp-2A8h]
  struct _FAST_IO_DISPATCH *v31; // [rsp+48h] [rbp-2A0h]
  char v32[8]; // [rsp+50h] [rbp-298h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+58h] [rbp-290h]
  struct _FILE_OBJECT *v34; // [rsp+60h] [rbp-288h]
  int v35; // [rsp+68h] [rbp-280h]
  int v36; // [rsp+6Ch] [rbp-27Ch]
  __int64 v37; // [rsp+70h] [rbp-278h]
  int v38; // [rsp+78h] [rbp-270h]
  int v39; // [rsp+7Ch] [rbp-26Ch]
  char v40; // [rsp+90h] [rbp-258h]

  v28 = a3;
  v30 = a6;
  v29 = a4;
  memset_0(v32, 0, 0x238uLL);
  v8 = 0;
  v9 = v32;
  v27 = 0;
  v10 = 0;
  RelatedDeviceObject = IoGetRelatedDeviceObject(FileObject);
  BaseFileSystemDeviceObject = IoGetBaseFileSystemDeviceObject(FileObject);
  DeviceAttachmentBaseRef = BaseFileSystemDeviceObject;
  DriverObject = BaseFileSystemDeviceObject->DriverObject;
  FastIoDispatch = DriverObject->FastIoDispatch;
  DriverExtension = DriverObject->DriverExtension;
  v31 = FastIoDispatch;
  AddDevice = DriverExtension[1].AddDevice;
  if ( AddDevice
    && (*(_DWORD *)AddDevice >= 0x10u && *((_QWORD *)AddDevice + 1)
     || *(_DWORD *)AddDevice >= 0x18u && *((_QWORD *)AddDevice + 2)) )
  {
    v10 = 1;
  }
  if ( RelatedDeviceObject == BaseFileSystemDeviceObject && !v10 )
  {
    CurrentThread = KeGetCurrentThread();
    v9 = 0LL;
    --CurrentThread->KernelApcDisable;
    goto LABEL_34;
  }
  if ( a2 == 1 )
  {
    LOBYTE(v8) = 1;
  }
  result = FsFilterCtrlInit((__int64)v32, 255, (__int64)RelatedDeviceObject, v13, (__int64)FileObject, v8);
  if ( (int)result >= 0 )
  {
    v36 = v28;
    v37 = v30;
    v38 = v29;
    v39 = a5;
    v35 = a2;
    v20 = KeGetCurrentThread();
    --v20->KernelApcDisable;
    v21 = FsFilterPerformCallbacks((__int64)v32, v8, v8, &v27);
    v8 = v21;
    if ( v21 < 0 )
    {
LABEL_13:
      if ( v8 == -1073741808 && (v27 & 1) != 0 )
      {
        FsContext = FileObject->FsContext;
        if ( FsContext )
        {
          v26 = (_ERESOURCE *)*((_QWORD *)FsContext + 1);
          if ( v26 )
          {
            ExAcquireResourceExclusiveLite(v26, 1u);
          }
        }
        v8 = 0;
      }
      if ( v9 )
      {
        if ( *((_WORD *)v9 + 37) )
        {
          FsFilterPerformCompletionCallbacks((__int64)v32, v8);
        }
        FsFilterCtrlFree((__int64)v32);
      }
      if ( v8 < 0 )
      {
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      }
      return (unsigned int)v8;
    }
    if ( v21 )
    {
      v8 = 0;
      if ( v21 != 294 )
      {
        v8 = v21;
      }
      goto LABEL_13;
    }
    FileObject = v34;
    if ( (v40 & 4) != 0 )
    {
      DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(DeviceObject);
      v23 = 1;
      v24 = DeviceAttachmentBaseRef->DriverObject;
      FastIoDispatch = v24->FastIoDispatch;
      AddDevice = v24->DriverExtension[1].AddDevice;
      goto LABEL_35;
    }
    FastIoDispatch = v31;
LABEL_34:
    v23 = 0;
LABEL_35:
    if ( !AddDevice
      || (*(_DWORD *)AddDevice < 0x10u || !*((_QWORD *)AddDevice + 1))
      && (*(_DWORD *)AddDevice < 0x18u || !*((_QWORD *)AddDevice + 2)) )
    {
      if ( FastIoDispatch
        && FastIoDispatch->SizeOfFastIoDispatch >= 0x60
        && FastIoDispatch->AcquireFileForNtCreateSection )
      {
        guard_dispatch_icall_no_overrides((__int64)FileObject);
      }
      else
      {
        v8 = -1073741808;
      }
      v27 |= 1u;
    }
    if ( v23 )
    {
      ObfDereferenceObject(DeviceAttachmentBaseRef);
    }
    goto LABEL_13;
  }
  return result;
}
