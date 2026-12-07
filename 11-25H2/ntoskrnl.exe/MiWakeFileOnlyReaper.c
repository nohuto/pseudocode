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
  if ( !byte_140E2D881 )
  {
    stru_140E2D840.List.Flink = 0LL;
    stru_140E2D840.WorkerRoutine = (void (__fastcall *)(void *))MiDeleteExtentPfns;
    stru_140E2D840.Parameter = (void *)1;
    ExQueueWorkItem(&stru_140E2D840, DelayedWorkQueue);
    byte_140E2D881 = 1;
  }
}
