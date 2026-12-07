/*
 * XREFs of IoTryQueueWorkItem
 * Callers:
 *     <none>
 * Callees:
 *     ExpTryQueueWorkItem
 *     IopQueueWorkItemNotInsertedEpilog
 *     IopQueueWorkItemProlog
 */

BOOLEAN IoTryQueueWorkItem(
        PIO_WORKITEM IoWorkItem,
        PIO_WORKITEM_ROUTINE_EX WorkerRoutine,
        WORK_QUEUE_TYPE QueueType,
        PVOID Context)
{
  _QWORD *v6; // rax
  BOOLEAN v7; // bl

  v6 = (_QWORD *)IopQueueWorkItemProlog((__int64)IoWorkItem, QueueType, (__int64)WorkerRoutine, (__int64)Context);
  v7 = ExpTryQueueWorkItem(*((PVOID **)PspSystemPartition + 2), v6, QueueType, 1);
  if ( !v7 )
  {
    IopQueueWorkItemNotInsertedEpilog((__int64)IoWorkItem);
  }
  return v7;
}
