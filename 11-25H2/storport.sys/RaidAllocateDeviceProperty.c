/*
 * XREFs of RaidAllocateDeviceProperty
 * Callers:
 *     InitializeNvmeAdapter
 *     RaidInitializeAdapter
 * Callees:
 *     RaidAllocatePool
 */

NTSTATUS __fastcall RaidAllocateDeviceProperty(PDEVICE_OBJECT DeviceObject, __int64 a2, _QWORD *a3)
{
  NTSTATUS result; // eax
  PVOID Pool; // rbx
  NTSTATUS DeviceProperty; // edi
  ULONG BufferLength; // [rsp+58h] [rbp+20h] BYREF

  BufferLength = 0;
  result = IoGetDeviceProperty(DeviceObject, DevicePropertyHardwareID, 0, 0LL, &BufferLength);
  if ( result == STATUS_BUFFER_TOO_SMALL )
  {
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, BufferLength, 0x54456152u, DeviceObject);
    if ( Pool )
    {
      DeviceProperty = IoGetDeviceProperty(DeviceObject, DevicePropertyHardwareID, BufferLength, Pool, &BufferLength);
      if ( DeviceProperty < 0 )
      {
        ExFreePoolWithTag(Pool, 'TEaR');
      }
      else
      {
        *a3 = Pool;
      }
      return DeviceProperty;
    }
    else
    {
      return STATUS_NO_MEMORY;
    }
  }
  else if ( result >= 0 )
  {
    return STATUS_UNSUCCESSFUL;
  }
  return result;
}
