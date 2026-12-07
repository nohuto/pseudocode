/*
 * XREFs of IoEnumerateKsrPersistentMemoryEx
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     PipGetDriverKsrGuid
 */

NTSTATUS IoEnumerateKsrPersistentMemoryEx(
        PDRIVER_OBJECT DriverObject,
        PDEVICE_OBJECT PhysicalDeviceObject,
        PUNICODE_STRING PhysicalDeviceId,
        PIO_PERSISTED_MEMORY_ENUMERATION_CALLBACK Callback,
        PVOID CallbackContext)
{
  NTSTATUS result; // eax
  _QWORD v10[5]; // [rsp+30h] [rbp-68h] BYREF
  GUID v11; // [rsp+58h] [rbp-40h] BYREF

  v11 = 0LL;
  if ( KeGetCurrentIrql() )
  {
    KeBugCheckEx(0x121u, 1uLL, KeGetCurrentIrql(), 0LL, 0LL);
  }
  result = PipGetDriverKsrGuid((__int64)DriverObject, &v11);
  if ( result >= 0 )
  {
    v10[0] = DriverObject;
    v10[1] = PhysicalDeviceObject;
    v10[2] = PhysicalDeviceId;
    v10[3] = Callback;
    v10[4] = CallbackContext;
    return KsrEnumeratePersistedMemory((__int64)&v11, (__int64)PipEnumeratePersistedMemoryCallback, (__int64)v10);
  }
  return result;
}
