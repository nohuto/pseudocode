/*
 * XREFs of ?SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z
 * Callees:
 *     ?_CheckOnHoldTimeout@CUIDisplayStateMachine@@AEAAXXZ
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z
 *     ?_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ
 *     ?_ExecuteEntryActionsIfNeeded@CUIDisplayStateMachine@@AEAAXXZ
 *     ?_ExecuteExitActionsIfNeeded@CUIDisplayStateMachine@@AEAAXXZ
 */

void __fastcall CUICommandStateMachine::SetOnTimerEvent(CUICommandStateMachine *this)
{
  CUIDisplayStateMachine *v1; // rdi

  v1 = (CUICommandStateMachine *)((char *)this + 24);
  CUIDisplayStateMachine::_CheckOnHoldTimeout((CUICommandStateMachine *)((char *)this + 24));
  if ( *((_BYTE *)this + 121) && !*((_BYTE *)this + 120) )
  {
    CUIDisplayStateMachine::_ExecuteEntryActionsIfNeeded(v1);
  }
  CUIDisplayStateMachine::_EvaluateEvent(v1);
  if ( *((_BYTE *)this + 122) && !*((_BYTE *)this + 120) )
  {
    CUIDisplayStateMachine::_ExecuteExitActionsIfNeeded(v1);
  }
  if ( *((_BYTE *)this + 121) && !*((_BYTE *)this + 120) )
  {
    CUIDisplayStateMachine::_ExecuteEntryActionsIfNeeded(v1);
  }
  *(_DWORD *)this = 5;
  CUICommandStateMachine::_EvaluateEvent(this, 0);
}
