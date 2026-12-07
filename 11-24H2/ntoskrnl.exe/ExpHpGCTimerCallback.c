/*
 * XREFs of ExpHpGCTimerCallback
 * Callers:
 *     KiExpireTimer2
 * Callees:
 *     ExpSelectGCWorkQueue
 *     ExQueueWorkItem
 *     Feature_Servicing_LowPriPoolGC__private_IsEnabledNoReportingNoInline
 */

void __fastcall ExpHpGCTimerCallback(PEX_TIMER Timer, PVOID Context)
{
  _WORK_QUEUE_ITEM *v2; // rbx
  int v3; // edi
  WORK_QUEUE_TYPE v4; // eax

  v2 = (_WORK_QUEUE_ITEM *)&ExpHpGCWorkItemNonPaged;
  v3 = (int)Context;
  if ( (_DWORD)Context != 1 )
  {
    v2 = &ExpHpGCWorkItemPaged;
  }
  v2->List.Flink = 0LL;
  v2->WorkerRoutine = (void (__fastcall *)(void *))ExpHpCompactionRoutine;
  v2->Parameter = Context;
  if ( (unsigned int)Feature_Servicing_LowPriPoolGC__private_IsEnabledNoReportingNoInline() )
  {
    v4 = (unsigned int)ExpSelectGCWorkQueue(v3);
  }
  else
  {
    v4 = NormalWorkQueue;
  }
  ExQueueWorkItem(v2, v4);
}
