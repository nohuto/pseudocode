/*
 * XREFs of ViIrqlExAcquireFastMutex_Exit
 * Callers:
 *     <none>
 * Callees:
 *     VfKeIrqlLogRaise
 */

char *__fastcall ViIrqlExAcquireFastMutex_Exit(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return VfKeIrqlLogRaise(KeGetCurrentIrql(), 1, a3, a4);
}
