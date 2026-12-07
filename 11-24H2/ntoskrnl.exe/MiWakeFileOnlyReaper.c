/*
 * XREFs of MiWakeFileOnlyReaper
 * Callers:
 *     MiInsertPageInList
 *     MiQueueExtentPfnDeletion
 * Callees:
 *     ExQueueWorkItem
 */

void MiWakeFileOnlyReaper()
{
  if ( !byte_140E2D781 )
  {
    stru_140E2D740.List.Flink = 0LL;
    stru_140E2D740.WorkerRoutine = (void (__fastcall *)(void *))MiDeleteExtentPfns;
    stru_140E2D740.Parameter = (void *)1;
    ExQueueWorkItem(&stru_140E2D740, DelayedWorkQueue);
    byte_140E2D781 = 1;
  }
}
