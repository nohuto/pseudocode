/*
 * XREFs of ?SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ @ 0x1800CC65C
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x1800CC4D0 (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     ?_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ @ 0x1800CC31C (-_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ.c)
 *     ?_CheckOnHoldTimeout@CUIDisplayStateMachine@@AEAAXXZ @ 0x1800CC3C8 (-_CheckOnHoldTimeout@CUIDisplayStateMachine@@AEAAXXZ.c)
 *     ?_ExecuteEntryActionsIfNeeded@CUIDisplayStateMachine@@AEAAXXZ @ 0x1801C8500 (-_ExecuteEntryActionsIfNeeded@CUIDisplayStateMachine@@AEAAXXZ.c)
 *     ?_ExecuteExitActionsIfNeeded@CUIDisplayStateMachine@@AEAAXXZ @ 0x1804B957C (-_ExecuteExitActionsIfNeeded@CUIDisplayStateMachine@@AEAAXXZ.c)
 */

void __fastcall CUICommandStateMachine::SetOnTimerEvent(CUICommandStateMachine *this)
{
  CUIDisplayStateMachine *v1; // rdi

  v1 = (CUICommandStateMachine *)((char *)this + 24);
  CUIDisplayStateMachine::_CheckOnHoldTimeout((CUICommandStateMachine *)((char *)this + 24));
  if ( *((_BYTE *)this + 121) && !*((_BYTE *)this + 120) )
    CUIDisplayStateMachine::_ExecuteEntryActionsIfNeeded(v1);
  CUIDisplayStateMachine::_EvaluateEvent(v1);
  if ( *((_BYTE *)this + 122) && !*((_BYTE *)this + 120) )
    CUIDisplayStateMachine::_ExecuteExitActionsIfNeeded(v1);
  if ( *((_BYTE *)this + 121) && !*((_BYTE *)this + 120) )
    CUIDisplayStateMachine::_ExecuteEntryActionsIfNeeded(v1);
  *(_DWORD *)this = 5;
  CUICommandStateMachine::_EvaluateEvent((int *)this, 0);
}
