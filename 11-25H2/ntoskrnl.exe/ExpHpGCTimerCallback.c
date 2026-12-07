/*
 * XREFs of ExpHpGCTimerCallback
 * Callers:
 *     KiExpireTimer2
 * Callees:
 *     ExpSelectGCWorkQueue
 *     ExQueueWorkItem
 */

void __fastcall ExpHpGCTimerCallback(PEX_TIMER Timer, PVOID Context)
{
  _WORK_QUEUE_ITEM *v2; // rbx
  WORK_QUEUE_TYPE v3; // eax

  v2 = (_WORK_QUEUE_ITEM *)&ExpHpGCWorkItemNonPaged;
  if ( (_DWORD)Context != 1 )
  {
    v2 = &ExpHpGCWorkItemPaged;
  }
  v2->List.Flink = 0LL;
  v2->WorkerRoutine = (void (__fastcall *)(void *))ExpHpCompactionRoutine;
  v2->Parameter = Context;
  v3 = (unsigned int)ExpSelectGCWorkQueue((int)Context);
  ExQueueWorkItem(v2, v3);
}
