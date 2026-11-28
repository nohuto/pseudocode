/*
 * XREFs of ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z @ 0x180059D68
 * Callers:
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z @ 0x180059BDC (-_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z.c)
 *     ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z @ 0x180059F30 (-SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z.c)
 *     ?SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ @ 0x18005A76C (-SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ.c)
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z @ 0x1803C8740 (-_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z.c)
 * Callees:
 *     ErrorOperationEvent @ 0x180059E50 (ErrorOperationEvent.c)
 *     InterruptingOperationEvent @ 0x180059E60 (InterruptingOperationEvent.c)
 *     ?_ChangeState@CUICommandStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z @ 0x180059E70 (-_ChangeState@CUICommandStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_UNKNOWN **__fastcall CUICommandStateMachine::_EvaluateEvent(int *a1, int a2)
{
  _UNKNOWN **result; // rax
  char v3; // r8
  __int64 v4; // rbp
  char v5; // si
  __int64 v6; // rdi
  __int128 v8; // [rsp+20h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = &retaddr;
  v3 = 0;
  v4 = a2;
  v5 = 0;
  DWORD2(v8) = 14;
  v6 = 0LL;
  while ( !v3 )
  {
    if ( v5 )
      return result;
    result = (_UNKNOWN **)(2 * (v6 + 7 * (v4 + 3LL * a1[4])));
    v8 = *((_OWORD *)&off_180612FE0 + 21 * a1[4] + 7 * v4 + v6);
    if ( (_QWORD)v8 )
    {
      a1[5] = a1[6];
      if ( (__int64 (__fastcall *)(_QWORD))v8 == InterruptingOperationEvent )
      {
        result = (_UNKNOWN **)InterruptingOperationEvent(a1);
      }
      else if ( (__int64 (__fastcall *)(_QWORD))v8 == ErrorOperationEvent )
      {
        result = (_UNKNOWN **)ErrorOperationEvent(a1);
      }
      else
      {
        result = (_UNKNOWN **)((__int64 (__fastcall *)(int *))v8)(a1);
      }
      v3 = (char)result;
    }
    else
    {
      v5 = 1;
    }
    if ( ++v6 >= 7 )
    {
      if ( !v3 )
        return result;
      return (_UNKNOWN **)CUICommandStateMachine::_ChangeState(a1, DWORD2(v8));
    }
  }
  return (_UNKNOWN **)CUICommandStateMachine::_ChangeState(a1, DWORD2(v8));
}
