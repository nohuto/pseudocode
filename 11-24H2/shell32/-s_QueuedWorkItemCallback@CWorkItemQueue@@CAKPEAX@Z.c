/*
 * XREFs of ?s_QueuedWorkItemCallback@CWorkItemQueue@@CAKPEAX@Z @ 0x180589400
 * Callers:
 *     <none>
 * Callees:
 *     ?_QueuedWorkItemCallback@CWorkItemQueue@@AEAAJXZ @ 0x1801B92DC (-_QueuedWorkItemCallback@CWorkItemQueue@@AEAAJXZ.c)
 *     ?Release@CWorkItemQueue@@QEAAKXZ @ 0x1805888B0 (-Release@CWorkItemQueue@@QEAAKXZ.c)
 */

__int64 __fastcall CWorkItemQueue::s_QueuedWorkItemCallback(CWorkItemQueue *this)
{
  unsigned int v2; // ebx

  v2 = CWorkItemQueue::_QueuedWorkItemCallback(this);
  CWorkItemQueue::Release(this);
  return v2;
}
