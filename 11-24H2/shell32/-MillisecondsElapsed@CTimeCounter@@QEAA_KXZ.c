/*
 * XREFs of ?MillisecondsElapsed@CTimeCounter@@QEAA_KXZ @ 0x1800CBF78
 * Callers:
 *     ?_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ @ 0x1800CC31C (-_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ.c)
 *     ?_CheckOnHoldTimeout@CUIDisplayStateMachine@@AEAAXXZ @ 0x1800CC3C8 (-_CheckOnHoldTimeout@CUIDisplayStateMachine@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

ULONGLONG __fastcall CTimeCounter::MillisecondsElapsed(CTimeCounter *this)
{
  ULONGLONG result; // rax
  ULONGLONG TickCount64; // rax

  result = 0LL;
  if ( *((_BYTE *)this + 16) )
  {
    TickCount64 = GetTickCount64();
    *((_QWORD *)this + 1) = TickCount64;
    return TickCount64 - *(_QWORD *)this;
  }
  return result;
}
