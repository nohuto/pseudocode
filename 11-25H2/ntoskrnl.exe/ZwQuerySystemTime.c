/*
 * XREFs of ZwQuerySystemTime
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQuerySystemTime(PLARGE_INTEGER SystemTime)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
