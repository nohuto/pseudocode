/*
 * XREFs of ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z
 * Callers:
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z
 *     ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z
 *     ?SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ
 * Callees:
 *     ?_ChangeState@CUICommandStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ErrorOperationEvent
 *     InterruptingOperationEvent
 */

void __fastcall CUICommandStateMachine::_EvaluateEvent(_DWORD *a1, int a2)
{
  char v2; // r8
  __int64 v3; // rbp
  char v4; // si
  __int64 v5; // rdi
  char v7; // al
  __int128 v8; // [rsp+20h] [rbp-18h]

  v2 = 0;
  v3 = a2;
  v4 = 0;
  DWORD2(v8) = 14;
  v5 = 0LL;
  while ( !v2 )
  {
    if ( v4 )
    {
      return;
    }
    v8 = *((_OWORD *)&off_180612FE0 + 21 * a1[4] + 7 * v3 + v5);
    if ( (_QWORD)v8 )
    {
      a1[5] = a1[6];
      if ( (bool (__fastcall *)(_DWORD *))v8 == InterruptingOperationEvent )
      {
        v7 = InterruptingOperationEvent(a1);
      }
      else if ( (bool (__fastcall *)(_DWORD *))v8 == ErrorOperationEvent )
      {
        v7 = ErrorOperationEvent(a1);
      }
      else
      {
        v7 = ((__int64 (__fastcall *)(_DWORD *))v8)(a1);
      }
      v2 = v7;
    }
    else
    {
      v4 = 1;
    }
    if ( ++v5 >= 7 )
    {
      if ( !v2 )
      {
        return;
      }
      break;
    }
  }
  CUICommandStateMachine::_ChangeState((__int64)a1, SDWORD2(v8));
}
