/*
 * XREFs of ViIrqlExAcquireFastMutex_Exit
 * Callers:
 *     <none>
 * Callees:
 *     VfKeIrqlLogRaise
 */

char *ViIrqlExAcquireFastMutex_Exit()
{
  return VfKeIrqlLogRaise(KeGetCurrentIrql(), 1);
}
