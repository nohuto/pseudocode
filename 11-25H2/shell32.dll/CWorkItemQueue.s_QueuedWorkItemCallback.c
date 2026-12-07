/*
 * XREFs of ?s_QueuedWorkItemCallback@CWorkItemQueue@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_QueuedWorkItemCallback@CWorkItemQueue@@AEAAJXZ
 *     ?Release@CWorkItemQueue@@QEAAKXZ
 */

__int64 __fastcall CWorkItemQueue::s_QueuedWorkItemCallback(CWorkItemQueue *this)
{
  unsigned int v2; // ebx

  v2 = CWorkItemQueue::_QueuedWorkItemCallback(this);
  CWorkItemQueue::Release(this);
  return v2;
}
