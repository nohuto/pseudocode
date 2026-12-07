/*
 * XREFs of ZwAcquireProcessActivityReference
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAcquireProcessActivityReference(
        PHANDLE ActivityReferenceHandle,
        HANDLE ParentProcessHandle,
        ULONG ProcessActivityType)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
