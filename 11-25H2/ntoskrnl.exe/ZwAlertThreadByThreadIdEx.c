/*
 * XREFs of ZwAlertThreadByThreadIdEx
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAlertThreadByThreadIdEx(HANDLE ThreadId, PRTL_SRWLOCK Lock)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
