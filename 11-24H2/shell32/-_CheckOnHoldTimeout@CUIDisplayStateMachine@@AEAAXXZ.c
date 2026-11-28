/*
 * XREFs of ?_CheckOnHoldTimeout@CUIDisplayStateMachine@@AEAAXXZ @ 0x1800CC3C8
 * Callers:
 *     ?SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ @ 0x1800CC65C (-SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ.c)
 * Callees:
 *     ?MillisecondsElapsed@CTimeCounter@@QEAA_KXZ @ 0x1800CBF78 (-MillisecondsElapsed@CTimeCounter@@QEAA_KXZ.c)
 *     ?UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ @ 0x1804B954C (-UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ.c)
 */

void __fastcall CUIDisplayStateMachine::_CheckOnHoldTimeout(CUIDisplayStateMachine *this)
{
  ULONGLONG v2; // rbx

  if ( *((_BYTE *)this + 96) )
  {
    v2 = 9LL * *((_QWORD *)this + 16) / 0xAuLL;
    if ( CTimeCounter::MillisecondsElapsed((CUIDisplayStateMachine *)((char *)this + 104)) >= v2 )
      CUIDisplayStateMachine::UnsetDisplayStateOnHoldMode(this);
  }
}
