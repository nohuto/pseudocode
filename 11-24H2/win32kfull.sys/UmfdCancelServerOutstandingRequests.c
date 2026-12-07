/*
 * XREFs of ?UmfdCancelServerOutstandingRequests@@YAJPEAX@Z
 * Callers:
 *     ?ResetUmfdHostReadiness@UmfdHostLifeTimeManager@@CAXXZ
 *     ?UninitializeThread@UmfdHostLifeTimeManager@@SAXW4ThreadTerminationType@1@@Z
 * Callees:
 *     ?Cancel@CWaitableWorkItem@CMultipleConsumerWorkQueue@@QEAAXXZ
 *     ?DequeueWorkItem@CWorkItemQueue@@QEBAPEAVCWorkItem@1@XZ
 */

CMultipleConsumerWorkQueue::CWaitableWorkItem *__fastcall UmfdCancelServerOutstandingRequests(_SLIST_HEADER **a1)
{
  _SLIST_HEADER *i; // rcx
  CMultipleConsumerWorkQueue::CWaitableWorkItem *result; // rax

  for ( i = *a1; ; i = *a1 )
  {
    result = CWorkItemQueue::DequeueWorkItem(i);
    if ( !result )
    {
      break;
    }
    CMultipleConsumerWorkQueue::CWaitableWorkItem::Cancel(result);
  }
  return result;
}
