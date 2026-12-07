/*
 * XREFs of IoRequestDeviceEjectEx
 * Callers:
 *     IoRequestDeviceEject
 * Callees:
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     IoAddTriageDumpDataBlock
 *     KeBugCheckEx
 *     memmove
 *     ObfReferenceObjectWithTag
 */

NTSTATUS __stdcall IoRequestDeviceEjectEx(
        PDEVICE_OBJECT PhysicalDeviceObject,
        PIO_DEVICE_EJECT_CALLBACK Callback,
        PVOID Context,
        PDRIVER_OBJECT DriverObject)
{
  _DWORD *DeviceNode; // rax
  _WORK_QUEUE_ITEM *Pool2; // rdi
  const void **v11; // rbx
  struct _DRIVER_OBJECT *v12; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  char *v14; // rcx
  unsigned __int16 *v15; // rdi
  _WORD *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx

  if ( !PhysicalDeviceObject )
  {
    goto LABEL_20;
  }
  DeviceNode = PhysicalDeviceObject->DeviceObjectExtension->DeviceNode;
  if ( !DeviceNode || (DeviceNode[99] & 0x20000) != 0 )
  {
    IoAddTriageDumpDataBlock((__int64)PhysicalDeviceObject, (PVOID)PhysicalDeviceObject->Size);
    v12 = PhysicalDeviceObject->DriverObject;
    if ( v12 )
    {
      IoAddTriageDumpDataBlock((__int64)v12, (PVOID)(unsigned int)v12->Size);
      p_DriverName = &PhysicalDeviceObject->DriverObject->DriverName;
      if ( p_DriverName->Length )
      {
        IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2);
        IoAddTriageDumpDataBlock(
          (__int64)PhysicalDeviceObject->DriverObject->DriverName.Buffer,
          (PVOID)PhysicalDeviceObject->DriverObject->DriverName.Length);
      }
    }
    v14 = (char *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode;
    if ( v14 )
    {
      v15 = (unsigned __int16 *)(v14 + 40);
      IoAddTriageDumpDataBlock((__int64)v14, (PVOID)0x388);
      if ( *v15 )
      {
        IoAddTriageDumpDataBlock((__int64)v15, (PVOID)2);
        IoAddTriageDumpDataBlock(*((_QWORD *)v15 + 1), (PVOID)*v15);
      }
      v16 = (char *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 56;
      if ( *v16 )
      {
        IoAddTriageDumpDataBlock((__int64)v16, (PVOID)2);
        IoAddTriageDumpDataBlock(
          *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 8),
          (PVOID)*((unsigned __int16 *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 28));
      }
      v17 = *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 2);
      if ( v17 && *(_WORD *)(v17 + 56) )
      {
        IoAddTriageDumpDataBlock(v17 + 56, (PVOID)2);
        v18 = *((_QWORD *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode + 2);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v18 + 64), (PVOID)*(unsigned __int16 *)(v18 + 56));
      }
    }
LABEL_20:
    KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)PhysicalDeviceObject, 0LL, 0LL);
  }
  Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x5D8uLL, 'FpnP');
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  v11 = (const void **)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode;
  Pool2->List.Flink = (struct _LIST_ENTRY *)Callback;
  Pool2->List.Blink = (struct _LIST_ENTRY *)Context;
  memmove(&Pool2[2], v11[6], *((unsigned __int16 *)v11 + 20));
  *((_WORD *)&Pool2[2].List.Flink + ((unsigned __int64)*((unsigned __int16 *)v11 + 20) >> 1)) = 0;
  if ( DriverObject )
  {
    ObfReferenceObjectWithTag(DriverObject, 'EpnP');
  }
  Pool2->WorkerRoutine = (void (__fastcall *)(void *))DriverObject;
  LODWORD(Pool2[14].WorkerRoutine) = 0;
  WORD2(Pool2[14].WorkerRoutine) = 0;
  Pool2[1].WorkerRoutine = (void (__fastcall *)(void *))PnpRequestDeviceEjectExWorker;
  Pool2[1].Parameter = Pool2;
  Pool2[1].List.Flink = 0LL;
  ExQueueWorkItem(Pool2 + 1, DelayedWorkQueue);
  return 0;
}
