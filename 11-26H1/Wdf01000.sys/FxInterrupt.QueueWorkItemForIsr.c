/*
 * XREFs of ?QueueWorkItemForIsr@FxInterrupt@@QEAAEXZ
 * Callers:
 *     imp_WdfInterruptQueueWorkItemForIsr
 * Callees:
 *     ?EnqueueWorker@FxSystemWorkItem@@AEAAEP6AXPEAX@Z0E@Z
 */

BOOLEAN __fastcall FxInterrupt::QueueWorkItemForIsr(FxInterrupt *this)
{
  if ( KeGetCurrentIrql() <= 2u )
  {
    return FxSystemWorkItem::EnqueueWorker(
             this->m_SystemWorkItem,
             (void (__fastcall *)(void *))FxInterrupt::_InterruptWorkItemCallback,
             this,
             0);
  }
  else
  {
    return KeInsertQueueDpc(&this->m_Dpc, this, 0LL);
  }
}
