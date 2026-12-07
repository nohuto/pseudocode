/*
 * XREFs of CmpLazyCommitDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 */

void CmpLazyCommitDpcRoutine()
{
  if ( CmpLazyCommitWorkItemActive )
  {
    ExQueueWorkItem(&CmpLazyCommitWorkItem, DelayedWorkQueue);
  }
}
