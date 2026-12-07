/*
 * XREFs of KiRcuFlushCompletedDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     KiRcuFlushCompleted
 */

void KiRcuFlushCompletedDpcRoutine()
{
  KiRcuFlushCompleted(1);
}
