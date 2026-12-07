/*
 * XREFs of ZwWaitForMultipleObjects
 * Callers:
 *     DifZwWaitForMultipleObjectsWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwWaitForMultipleObjects(
        ULONG Count,
        HANDLE Handles[],
        WAIT_TYPE WaitType,
        BOOLEAN Alertable,
        PLARGE_INTEGER Timeout)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
