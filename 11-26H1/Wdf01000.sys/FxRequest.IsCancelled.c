/*
 * XREFs of ?IsCancelled@FxRequest@@QEAAEXZ
 * Callers:
 *     ?QueueIdle@FxIoQueue@@QEAAJEP6AXPEAUWDFQUEUE__@@PEAX@Z1@Z
 * Callees:
 *     <none>
 */

bool __fastcall FxRequest::IsCancelled(FxRequest *this)
{
  return this->m_Irp.m_Irp->Cancel || this->m_Canceled;
}
