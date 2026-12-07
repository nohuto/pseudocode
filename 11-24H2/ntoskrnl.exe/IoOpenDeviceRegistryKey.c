/*
 * XREFs of IoOpenDeviceRegistryKey
 * Callers:
 *     DifIoOpenDeviceRegistryKeyWrapper
 *     PipDmgGetDeviceDmarRegistryValue
 * Callees:
 *     _CmOpenDeviceRegKey
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     IopApplyMutableTagToRegistryKey
 *     KeLeaveCriticalRegion
 */

NTSTATUS __stdcall IoOpenDeviceRegistryKey(
        PDEVICE_OBJECT DeviceObject,
        ULONG DevInstKeyType,
        ACCESS_MASK DesiredAccess,
        PHANDLE DeviceRegKey)
{
  _DWORD *DeviceNode; // rax
  int v8; // eax
  int v9; // ebx
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v11; // ebx

  if ( !DeviceObject )
  {
    return STATUS_INVALID_PARAMETER;
  }
  DeviceNode = DeviceObject->DeviceObjectExtension->DeviceNode;
  if ( !DeviceNode || (DeviceNode[99] & 0x20000) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (DevInstKeyType & 1) != 0 )
  {
    v8 = 17;
    goto LABEL_7;
  }
  if ( (DevInstKeyType & 2) == 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v8 = 18;
LABEL_7:
  v9 = v8 | 0x200;
  if ( (DevInstKeyType & 4) == 0 )
  {
    v9 = v8;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
  v11 = CmOpenDeviceRegKey(
          *(_QWORD **)&PiPnpRtlCtx,
          *((unsigned __int16 **)DeviceObject->DeviceObjectExtension->DeviceNode + 6),
          v9,
          0,
          DesiredAccess,
          1,
          (__int64)DeviceRegKey,
          0LL);
  if ( v11 >= 0 )
  {
    if ( DeviceRegKey )
    {
      IopApplyMutableTagToRegistryKey(*DeviceRegKey);
    }
  }
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegion();
  return v11;
}
