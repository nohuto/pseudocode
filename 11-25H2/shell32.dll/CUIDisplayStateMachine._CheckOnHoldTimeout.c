/*
 * XREFs of ?_CheckOnHoldTimeout@CUIDisplayStateMachine@@AEAAXXZ
 * Callers:
 *     ?SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ
 * Callees:
 *     ?MillisecondsElapsed@CTimeCounter@@QEAA_KXZ
 *     ?UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ
 */

void __fastcall CUIDisplayStateMachine::_CheckOnHoldTimeout(CUIDisplayStateMachine *this)
{
  ULONGLONG v2; // rbx

  if ( *((_BYTE *)this + 96) )
  {
    v2 = 9LL * *((_QWORD *)this + 16) / 0xAuLL;
    if ( CTimeCounter::MillisecondsElapsed((CUIDisplayStateMachine *)((char *)this + 104)) >= v2 )
    {
      CUIDisplayStateMachine::UnsetDisplayStateOnHoldMode(this);
    }
  }
}
