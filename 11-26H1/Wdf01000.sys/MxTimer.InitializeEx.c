/*
 * XREFs of ?InitializeEx@MxTimer@@QEAAJPEAXP6AXPEAU_EX_TIMER@@0@ZJKE@Z
 * Callers:
 *     ?Initialize@FxTimer@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_TIMER_CONFIG@@PEAVFxObject@@PEAPEAUWDFTIMER__@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall MxTimer::InitializeEx(
        MxTimer *this,
        void *TimerContext,
        void (__fastcall *Period)(struct _EX_TIMER *, void *),
        int TolerableDelay,
        unsigned int UseHighResolutionTimer,
        unsigned __int8 a6)
{
  ULONG v7; // r8d
  struct _EX_TIMER *Timer; // rax

  this->m_Timer.m_TimerContext = TimerContext;
  v7 = 0;
  this->m_Timer.m_TimerCallback = (void (__fastcall *)(_KDPC *, void *, void *, void *))FxTimer::_FxTimerExtCallbackThunk;
  this->m_Timer.m_Period = TolerableDelay;
  if ( UseHighResolutionTimer )
  {
    v7 = 8;
  }
  else if ( a6 )
  {
    v7 = 4;
  }
  Timer = ExAllocateTimer((PEXT_CALLBACK)FxTimer::_FxTimerExtCallbackThunk, TimerContext, v7);
  this->m_Timer.m_KernelExTimer = Timer;
  this->m_Timer.m_IsExtTimer = 1;
  return Timer == 0LL ? 0xC000009A : 0;
}
