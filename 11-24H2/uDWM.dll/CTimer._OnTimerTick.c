/*
 * XREFs of ?_OnTimerTick@CTimer@@AEAAXXZ
 * Callers:
 *     ?s_TimerTickProc@CTimer@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callees:
 *     ?_OnTimerCallback@CTimer@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTimer::_OnTimerTick(CTimer *this)
{
  _RTL_CRITICAL_SECTION *v2; // rdi

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  *((_DWORD *)this + 18) = GetCurrentThreadId();
  CTimer::_OnTimerCallback(this);
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
}
