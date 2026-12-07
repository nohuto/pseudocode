/*
 * XREFs of IoGetDeviceObjectPointer
 * Callers:
 *     DifIoGetDeviceObjectPointerWrapper
 *     ExpAcquirePrmInterface
 *     HalpDynamicDeviceInterfaceNotification
 *     IopCreateArcNamesCd
 *     IopCreateArcNamesDisk
 *     IopGetBootDiskInformation
 *     IopOpenSystemVariableDevice
 *     IopStoreBootDriveLetter
 *     IoVolumeDeviceNameToGuidPath
 *     IoVolumeDeviceToDosName
 *     NtApphelpCacheControl
 *     PopEtDeferredInitDxgContext
 *     PopHandleCancelQueryRemove
 *     PopPolicyDeviceHandleWakeAlarmNotification
 *     PopRegisterCoolingExtensionProtection
 *     PopRegisterTargetDeviceProtection
 *     SbpAddTransportToInstance
 *     SbpStartLanman
 *     VhdiMountVhdFile
 * Callees:
 *     IoGetRelatedDeviceObject
 *     KeLeaveCriticalRegionThread
 *     ObReferenceObjectByHandle
 *     ZwClose
 *     ZwOpenFile
 */

NTSTATUS __stdcall IoGetDeviceObjectPointer(
        PUNICODE_STRING ObjectName,
        ACCESS_MASK DesiredAccess,
        PFILE_OBJECT *FileObject,
        PDEVICE_OBJECT *DeviceObject)
{
  ULONG v5; // eax
  struct _KTHREAD *CurrentThread; // rax
  int v8; // ebx
  struct _FILE_OBJECT *v9; // rcx
  PVOID Object; // [rsp+30h] [rbp-58h] BYREF
  struct _IO_STATUS_BLOCK v12; // [rsp+38h] [rbp-50h] BYREF
  OBJECT_ATTRIBUTES v13; // [rsp+48h] [rbp-40h] BYREF
  HANDLE Handle; // [rsp+90h] [rbp+8h] BYREF

  *(_QWORD *)&v13.Length = 48LL;
  *(&v13.Attributes + 1) = 0;
  v13.RootDirectory = 0LL;
  v5 = 512;
  Handle = 0LL;
  if ( IopCaseInsensitive )
  {
    v5 = 576;
  }
  v13.Attributes = v5;
  v13.ObjectName = ObjectName;
  *(_OWORD *)&v13.SecurityDescriptor = 0LL;
  v12 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v8 = ZwOpenFile(&Handle, DesiredAccess, &v13, &v12, FILE_SHARE_READ|FILE_SHARE_WRITE, FILE_NON_DIRECTORY_FILE);
  if ( v8 >= 0 )
  {
    Object = 0LL;
    v8 = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Object, 0LL);
    if ( v8 >= 0 )
    {
      v9 = (struct _FILE_OBJECT *)Object;
      *FileObject = (PFILE_OBJECT)Object;
      *DeviceObject = IoGetRelatedDeviceObject(v9);
    }
    ZwClose(Handle);
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v8;
}
