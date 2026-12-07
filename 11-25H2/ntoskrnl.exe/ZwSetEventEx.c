/*
 * XREFs of ZwSetEventEx
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetEventEx(HANDLE ThreadId, PRTL_SRWLOCK Lock)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
