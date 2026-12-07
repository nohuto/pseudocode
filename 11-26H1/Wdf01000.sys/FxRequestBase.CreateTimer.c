/*
 * XREFs of ?CreateTimer@FxRequestBase@@QEAAJXZ
 * Callers:
 *     ?SubmitLocked@FxIoTarget@@QEAAKPEAVFxRequestBase@@PEAU_WDF_REQUEST_SEND_OPTIONS@@K@Z
 *     imp_WdfRequestAllocateTimer
 * Callees:
 *     ??_GFxRequestTimer@@QEAAPEAXI@Z
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     memset
 */

__int64 __fastcall FxRequestBase::CreateTimer(FxRequestBase *this)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  bool v3; // zf
  ULONG Tag; // r8d
  void *v5; // rax
  FX_POOL **v6; // rax
  FxRequestTimer *v7; // rbx
  __m128i v9; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  m_Globals = this->m_Globals;
  if ( this->m_Timer )
  {
    return 0LL;
  }
  v3 = m_Globals->FxPoolTrackingOn == 0;
  Tag = m_Globals->Tag;
  v9.m128i_i64[0] = 0LL;
  v9.m128i_i64[1] = 64LL;
  if ( v3 )
  {
    v5 = 0LL;
  }
  else
  {
    v5 = retaddr;
  }
  v6 = FxPoolAllocator(m_Globals, &m_Globals->FxPoolFrameworks, &v9, 0x98uLL, Tag, v5);
  v7 = (FxRequestTimer *)v6;
  if ( v6 )
  {
    memset(v6, 0, 0x98uLL);
    v7->Timer.m_Timer.m_TimerContext = this;
    v7->Timer.m_Timer.m_TimerCallback = FxRequestBase::_TimerDPC;
    v7->Timer.m_Timer.m_Period = 0;
    KeInitializeTimerEx(&v7->Timer.m_Timer.KernelTimer, NotificationTimer);
    KeInitializeDpc(&v7->Timer.m_Timer.TimerDpc, v7->Timer.m_Timer.m_TimerCallback, v7->Timer.m_Timer.m_TimerContext);
    v7->Timer.m_Timer.m_IsExtTimer = 0;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&this->m_Timer, (signed __int64)v7, 0LL) )
    {
      FxRequestTimer::`scalar deleting destructor'(v7);
    }
    return 0LL;
  }
  return 3221225626LL;
}
