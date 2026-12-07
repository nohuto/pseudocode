/*
 * XREFs of DxgkGetDeviceObjectPointerSessionAware
 * Callers:
 *     ?_HandleMonitorPnPNotification@MONITOR_MGR@@SAJPEAX0@Z
 *     ?HandleDeviceRemoveCancelled@MonitorPnpState@DxgMonitor@@QEAAXXZ
 *     ?RegisterPnPTargetDeviceNotification@MonitorPnpState@DxgMonitor@@QEAAJPEBU_UNICODE_STRING@@P6AJPEAX1@Z@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DxgkGetDeviceObjectPointerSessionAware(
        UNICODE_STRING *a1,
        __int64 a2,
        PVOID *a3,
        PDEVICE_OBJECT *a4)
{
  NTSTATUS v6; // ebx
  _FILE_OBJECT *v7; // rcx
  PVOID Object; // [rsp+30h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-48h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-38h] BYREF
  HANDLE FileHandle; // [rsp+90h] [rbp+10h] BYREF

  FileHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.RootDirectory = 0LL;
  IoStatusBlock = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = a1;
  KeEnterCriticalRegion();
  v6 = ZwOpenFile(
         &FileHandle,
         GENERIC_READ,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ|FILE_SHARE_WRITE,
         FILE_NON_DIRECTORY_FILE|FILE_SESSION_AWARE);
  if ( v6 >= 0 )
  {
    Object = 0LL;
    v6 = ObReferenceObjectByHandle(FileHandle, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Object, 0LL);
    if ( v6 >= 0 )
    {
      v7 = (_FILE_OBJECT *)Object;
      *a3 = Object;
      *a4 = IoGetRelatedDeviceObject(v7);
    }
    ZwClose(FileHandle);
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v6;
}
