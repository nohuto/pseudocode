/*
 * XREFs of ?QueueToThread@FxWorkItemEventQueue@@QEAAXXZ
 * Callers:
 *     ?PnpProcessEvent@FxPkgPnp@@QEAAXW4FxPnpEvent@@E@Z
 * Callees:
 *     ?QueueToThreadWorker@FxEventQueue@@IEAAEXZ
 */

void __fastcall FxWorkItemEventQueue::QueueToThread(FxWorkItemEventQueue *this)
{
  if ( FxEventQueue::QueueToThreadWorker(this) )
  {
    ObfReferenceObject(this->m_PkgPnp->m_Globals->Driver->m_DriverObject.m_DriverObject);
    _InterlockedAdd(&this->m_PkgPnp->m_Globals->Refcnt, 1u);
    IoQueueWorkItem(this->m_WorkItem.m_WorkItem, FxWorkItemEventQueue::_WorkItemCallback, DelayedWorkQueue, this);
  }
}
