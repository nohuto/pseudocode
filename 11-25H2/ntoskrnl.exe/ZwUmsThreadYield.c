/*
 * XREFs of ZwUmsThreadYield
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwUmsThreadYield(PVOID SchedulerParam)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
