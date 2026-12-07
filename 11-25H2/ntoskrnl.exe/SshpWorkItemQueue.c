/*
 * XREFs of SshpWorkItemQueue
 * Callers:
 *     SshpDereferenceBlocker
 *     SshpSessionManagerOpenControlTrace
 *     SshpSessionManagerSendControlEventSlimEtl
 * Callees:
 *     ExQueueWorkItem
 */

void __fastcall SshpWorkItemQueue(_WORK_QUEUE_ITEM *a1)
{
  _m_prefetchw(&a1[1]);
  if ( (_InterlockedOr((volatile signed __int32 *)&a1[1], 3u) & 1) == 0 )
  {
    ExQueueWorkItem(a1, DelayedWorkQueue);
  }
}
