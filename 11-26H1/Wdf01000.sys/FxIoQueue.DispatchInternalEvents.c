/*
 * XREFs of ?DispatchInternalEvents@FxIoQueue@@QEAAXE@Z
 * Callers:
 *     ?CancelForDriver@FxIoQueue@@QEAAXPEAVFxRequest@@@Z
 *     ?CancelForQueue@FxIoQueue@@QEAAXPEAVFxRequest@@E@Z
 * Callees:
 *     ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 */

void __fastcall FxIoQueue::DispatchInternalEvents(FxIoQueue *this, KIRQL PreviousIrql, unsigned __int8 a3)
{
  if ( this->m_Dispatching )
  {
    if ( SLOBYTE(this->m_ObjectFlags) < 0 && *(_QWORD *)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized )
    {
      FxVerifierLock::Unlock(*(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized, PreviousIrql, a3);
    }
    else
    {
      KeReleaseSpinLock(&this->m_NPLock.m_Lock, PreviousIrql);
    }
  }
  else
  {
    FxIoQueue::DispatchEvents(this, PreviousIrql, 0LL);
  }
}
