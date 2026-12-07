/*
 * XREFs of ?MillisecondsElapsed@CTimeCounter@@QEAA_KXZ
 * Callers:
 *     ?_CheckOnHoldTimeout@CUIDisplayStateMachine@@AEAAXXZ
 *     ?_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ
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
