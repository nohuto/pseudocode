/*
 * XREFs of IoAcquireKsrPersistentMemory
 * Callers:
 *     <none>
 * Callees:
 *     IoAcquireKsrPersistentMemoryEx
 */

NTSTATUS IoAcquireKsrPersistentMemory(
        PDRIVER_OBJECT DriverObject,
        PDEVICE_OBJECT PhysicalDeviceObject,
        PVOID Buffer,
        PSIZE_T Size)
{
  return IoAcquireKsrPersistentMemoryEx(DriverObject, PhysicalDeviceObject, 0LL, 0LL, 0LL, Buffer, Size);
}
