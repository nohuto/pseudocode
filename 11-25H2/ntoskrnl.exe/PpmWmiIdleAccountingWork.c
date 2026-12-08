/*
 * XREFs of PpmWmiIdleAccountingWork
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     PopExecuteOnTargetProcessors
 */

__int64 __fastcall PpmWmiIdleAccountingWork(void *a1)
{
  ExFreePoolWithTag(a1, 'eldi');
  return PopExecuteOnTargetProcessors(
           (struct _KAFFINITY_EX *)&KeActiveProcessors,
           (__int64)PpmWmiFireIdleAccountingEvent,
           0LL,
           0LL);
}
