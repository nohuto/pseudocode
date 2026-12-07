/*
 * XREFs of SepAuditFailedRaisedIrql
 * Callers:
 *     SepAdtLogAuditRecord
 * Callees:
 *     ExQueueWorkItem
 *     SepAuditFailed
 */

void __fastcall SepAuditFailedRaisedIrql(signed int a1)
{
  if ( SepCrashOnAuditFail )
  {
    if ( KeGetCurrentIrql() >= 2u )
    {
      SepAdtCrashOnAuditFailWorkItem.List.Flink = 0LL;
      SepAdtCrashOnAuditFailWorkItem.WorkerRoutine = (void (__fastcall *)(void *))SepAuditFailed;
      SepAdtCrashOnAuditFailWorkItem.Parameter = (void *)a1;
      ExQueueWorkItem(&SepAdtCrashOnAuditFailWorkItem, HyperCriticalWorkQueue);
    }
    else
    {
      SepAuditFailed(a1);
    }
  }
}
