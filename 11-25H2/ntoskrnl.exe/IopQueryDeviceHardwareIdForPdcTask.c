/*
 * XREFs of IopQueryDeviceHardwareIdForPdcTask
 * Callers:
 *     IopProcessInvalidateBusRelationsRequest
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetDeviceProperty
 */

PVOID __fastcall IopQueryDeviceHardwareIdForPdcTask(PDEVICE_OBJECT DeviceObject)
{
  PVOID Pool2; // rbx
  ULONG BufferLength; // [rsp+48h] [rbp+10h] BYREF

  BufferLength = 0;
  Pool2 = 0LL;
  if ( IoGetDeviceProperty(DeviceObject, DevicePropertyHardwareID, 0, 0LL, &BufferLength) == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, BufferLength, 'oipP');
    if ( Pool2 )
    {
      if ( IoGetDeviceProperty(DeviceObject, DevicePropertyHardwareID, BufferLength, Pool2, &BufferLength) < 0 )
      {
        ExFreePoolWithTag(Pool2, 0);
        return 0LL;
      }
    }
  }
  return Pool2;
}
