/*
 * XREFs of ?_OnTimerCallback@CTimer@@AEAAXXZ
 * Callers:
 *     ?_OnTimerTick@CTimer@@AEAAXXZ
 *     ?Start@CTimer@@QEAAJK@Z
 * Callees:
 *     ?OnTimerTick@CAnimationClock@@EEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTimer::_OnTimerCallback(CTimer *this)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  CAnimationClock *v3; // rcx
  void (*v4)(void); // rax

  if ( *((_QWORD *)this + 8) )
  {
    v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
    v3 = (CAnimationClock *)*((_QWORD *)this + 8);
    v4 = **(void (***)(void))v3;
    if ( (char *)v4 == (char *)CAnimationClock::OnTimerTick )
    {
      CAnimationClock::OnTimerTick(v3);
    }
    else
    {
      v4();
    }
    EnterCriticalSection(v2);
  }
}
