/*
 * XREFs of IoAcquireKsrPersistentMemoryEx
 * Callers:
 *     IoAcquireKsrPersistentMemory
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     KeBugCheckEx
 *     PipGetPersistentMemory
 */

NTSTATUS IoAcquireKsrPersistentMemoryEx(
        PDRIVER_OBJECT DriverObject,
        PDEVICE_OBJECT PhysicalDeviceObject,
        PUNICODE_STRING PhysicalDeviceId,
        PUSHORT DataTag,
        PULONG DataVersion,
        PVOID Buffer,
        PSIZE_T Size)
{
  _DWORD *DeviceNode; // rax
  struct _DRIVER_OBJECT *v9; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  char *v11; // rcx
  unsigned __int16 *v12; // rdi
  _WORD *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx

  if ( KeGetCurrentIrql() )
  {
    KeBugCheckEx(0x121u, 1uLL, KeGetCurrentIrql(), 0LL, 0LL);
  }
  if ( PhysicalDeviceObject )
  {
    DeviceNode = PhysicalDeviceObject->DeviceObjectExtension->DeviceNode;
    if ( !DeviceNode || (DeviceNode[99] & 0x20000) != 0 )
    {
      IoAddTriageDumpDataBlock((__int64)PhysicalDeviceObject, (PVOID)PhysicalDeviceObject->Size);
      v9 = PhysicalDeviceObject->DriverObject;
      if ( v9 )
      {
        IoAddTriageDumpDataBlock((__int64)v9, (PVOID)(unsigned int)v9->Size);
        p_DriverName = &PhysicalDeviceObject->DriverObject->DriverName;
        if ( p_DriverName->Length )
        {
          IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2);
          IoAddTriageDumpDataBlock(
            (__int64)PhysicalDeviceObject->DriverObject->DriverName.Buffer,
            (PVOID)PhysicalDeviceObject->DriverObject->DriverName.Length);
        }
      }
      v11 = (char *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode;
      if ( v11 )
      {
        v12 = (unsigned __int16 *)(v11 + 40);
        IoAddTriageDumpDataBlock((__int64)v11, (PVOID)0x388);
        if ( *v12 )
        {
          IoAddTriageDumpDataBlock((__int64)v12, (PVOID)2);
          IoAddTriageDumpDataBlock(*((_QWORD *)v12 + 1), (PVOID)*v12);
        }
        v13 = (char *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 56;
        if ( *v13 )
        {
          IoAddTriageDumpDataBlock((__int64)v13, (PVOID)2);
          IoAddTriageDumpDataBlock(
            *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 8),
            (PVOID)*((unsigned __int16 *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 28));
        }
        v14 = *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 2);
        if ( v14 )
        {
          if ( *(_WORD *)(v14 + 56) )
          {
            IoAddTriageDumpDataBlock(v14 + 56, (PVOID)2);
            v15 = *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 2);
            IoAddTriageDumpDataBlock(*(_QWORD *)(v15 + 64), (PVOID)*(unsigned __int16 *)(v15 + 56));
          }
        }
      }
      KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)PhysicalDeviceObject, 0LL, 0LL);
    }
  }
  return PipGetPersistentMemory(
           (__int64)DriverObject,
           (__int64)PhysicalDeviceObject,
           (const void **)PhysicalDeviceId,
           DataTag,
           DataVersion,
           Size,
           Buffer,
           0LL,
           1);
}
