/*
 * XREFs of IoQueryKsrPersistentMemorySizeEx
 * Callers:
 *     IoQueryKsrPersistentMemorySize
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     KeBugCheckEx
 *     PipGetPersistentMemory
 */

NTSTATUS IoQueryKsrPersistentMemorySizeEx(
        PDRIVER_OBJECT DriverObject,
        PDEVICE_OBJECT PhysicalDeviceObject,
        PUNICODE_STRING PhysicalDeviceId,
        PUSHORT DataTag,
        PULONG DataVersion,
        PSIZE_T BufferSize)
{
  _DWORD *DeviceNode; // rax
  struct _DRIVER_OBJECT *v8; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  char *v10; // rcx
  unsigned __int16 *v11; // rdi
  _WORD *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  NTSTATUS result; // eax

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
      v8 = PhysicalDeviceObject->DriverObject;
      if ( v8 )
      {
        IoAddTriageDumpDataBlock((__int64)v8, (PVOID)(unsigned int)v8->Size);
        p_DriverName = &PhysicalDeviceObject->DriverObject->DriverName;
        if ( p_DriverName->Length )
        {
          IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2);
          IoAddTriageDumpDataBlock(
            (__int64)PhysicalDeviceObject->DriverObject->DriverName.Buffer,
            (PVOID)PhysicalDeviceObject->DriverObject->DriverName.Length);
        }
      }
      v10 = (char *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode;
      if ( v10 )
      {
        v11 = (unsigned __int16 *)(v10 + 40);
        IoAddTriageDumpDataBlock((__int64)v10, (PVOID)0x388);
        if ( *v11 )
        {
          IoAddTriageDumpDataBlock((__int64)v11, (PVOID)2);
          IoAddTriageDumpDataBlock(*((_QWORD *)v11 + 1), (PVOID)*v11);
        }
        v12 = (char *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 56;
        if ( *v12 )
        {
          IoAddTriageDumpDataBlock((__int64)v12, (PVOID)2);
          IoAddTriageDumpDataBlock(
            *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 8),
            (PVOID)*((unsigned __int16 *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 28));
        }
        v13 = *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 2);
        if ( v13 )
        {
          if ( *(_WORD *)(v13 + 56) )
          {
            IoAddTriageDumpDataBlock(v13 + 56, (PVOID)2);
            v14 = *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 2);
            IoAddTriageDumpDataBlock(*(_QWORD *)(v14 + 64), (PVOID)*(unsigned __int16 *)(v14 + 56));
          }
        }
      }
      KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)PhysicalDeviceObject, 0LL, 0LL);
    }
  }
  *BufferSize = 0LL;
  result = PipGetPersistentMemory(
             (__int64)DriverObject,
             (__int64)PhysicalDeviceObject,
             (const void **)PhysicalDeviceId,
             DataTag,
             DataVersion,
             BufferSize,
             0LL,
             0LL,
             0);
  if ( result == STATUS_BUFFER_TOO_SMALL && *BufferSize )
  {
    return 0;
  }
  return result;
}
