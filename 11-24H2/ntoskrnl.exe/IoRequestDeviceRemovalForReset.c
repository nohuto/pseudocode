/*
 * XREFs of IoRequestDeviceRemovalForReset
 * Callers:
 *     <none>
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     KeBugCheckEx
 *     PnpRequestDeviceAction
 */

NTSTATUS IoRequestDeviceRemovalForReset(PDEVICE_OBJECT PhysicalDeviceObject, ULONG Flags)
{
  _DWORD *DeviceNode; // rax
  int v4; // edx
  struct _DRIVER_OBJECT *DriverObject; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  char *v8; // rcx
  unsigned __int16 *v9; // rsi
  _WORD *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int128 v13; // [rsp+40h] [rbp-18h] BYREF

  if ( !PhysicalDeviceObject )
  {
    goto LABEL_19;
  }
  DeviceNode = PhysicalDeviceObject->DeviceObjectExtension->DeviceNode;
  if ( !DeviceNode || (DeviceNode[99] & 0x20000) != 0 )
  {
    IoAddTriageDumpDataBlock((__int64)PhysicalDeviceObject, (PVOID)PhysicalDeviceObject->Size);
    DriverObject = PhysicalDeviceObject->DriverObject;
    if ( DriverObject )
    {
      IoAddTriageDumpDataBlock((__int64)DriverObject, (PVOID)(unsigned int)DriverObject->Size);
      p_DriverName = &PhysicalDeviceObject->DriverObject->DriverName;
      if ( p_DriverName->Length )
      {
        IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2);
        IoAddTriageDumpDataBlock(
          (__int64)PhysicalDeviceObject->DriverObject->DriverName.Buffer,
          (PVOID)PhysicalDeviceObject->DriverObject->DriverName.Length);
      }
    }
    v8 = (char *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode;
    if ( v8 )
    {
      v9 = (unsigned __int16 *)(v8 + 40);
      IoAddTriageDumpDataBlock((__int64)v8, (PVOID)0x388);
      if ( *v9 )
      {
        IoAddTriageDumpDataBlock((__int64)v9, (PVOID)2);
        IoAddTriageDumpDataBlock(*((_QWORD *)v9 + 1), (PVOID)*v9);
      }
      v10 = (char *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 56;
      if ( *v10 )
      {
        IoAddTriageDumpDataBlock((__int64)v10, (PVOID)2);
        IoAddTriageDumpDataBlock(
          *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 8),
          (PVOID)*((unsigned __int16 *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 28));
      }
      v11 = *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 2);
      if ( v11 && *(_WORD *)(v11 + 56) )
      {
        IoAddTriageDumpDataBlock(v11 + 56, (PVOID)2);
        v12 = *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 2);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v12 + 64), (PVOID)*(unsigned __int16 *)(v12 + 56));
      }
    }
LABEL_19:
    KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)PhysicalDeviceObject, 0LL, 0LL);
  }
  v13 = 0LL;
  if ( (Flags & 4) != 0 )
  {
    DWORD2(v13) = 2;
    v4 = 6;
  }
  else
  {
    DWORD2(v13) = Flags;
    v4 = 26;
  }
  return PnpRequestDeviceAction(PhysicalDeviceObject, v4, 1u, (int **)&v13, 0LL, 0LL, 0LL);
}
