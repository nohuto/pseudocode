/*
 * XREFs of ?Stop@MxTimer@@QEAAEXZ
 * Callers:
 *     ?_RequestCompletionRoutine@FxIoTarget@@KAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z
 *     ?CancelTimer@FxRequestBase@@QEAAEXZ
 *     ?PowerEnterNewState@FxPkgPnp@@IEAAXW4_WDF_DEVICE_POWER_STATE@@@Z
 *     ?PowerPolicyProcessEventInner@FxPkgPnp@@IEAAXPEAUFxPostProcessInfo@@@Z
 *     ?RequestCompletionRoutine@FxIoTarget@@IEAAXPEAVFxRequestBase@@@Z
 *     ?Stop@FxTimer@@QEAAEE@Z
 *     imp_WdfTimerStop
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall MxTimer::Stop(MxTimer *this)
{
  unsigned __int8 result; // al
  struct _EX_TIMER *m_KernelExTimer; // rcx

  result = 1;
  if ( !this->m_Timer.m_IsExtTimer )
  {
    return KeCancelTimer(&this->m_Timer.KernelTimer);
  }
  m_KernelExTimer = this->m_Timer.m_KernelExTimer;
  if ( m_KernelExTimer )
  {
    return ExCancelTimer(m_KernelExTimer, 0LL);
  }
  return result;
}
