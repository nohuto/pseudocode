/*
 * XREFs of ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z
 * Callers:
 *     ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z
 *     ?_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z
 *     ?DisplayInterrupt@COperationStatusTile@@UEAAJPEAUIOperationInterrupt@@@Z
 *     ?OnPausedCallback@COperationStatusTile@@UEAAJXZ
 *     ?OnResumedCallback@COperationStatusTile@@UEAAJXZ
 *     ?RemoveOperationTile@COperationStatusTile@@UEAAJXZ
 * Callees:
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall COperationStatusTile::_SetStateMachineOperationTileEvent(__int64 a1, int a2)
{
  _DWORD *v3; // rcx

  v3 = (_DWORD *)(a1 + 192);
  *v3 = a2;
  CUICommandStateMachine::_EvaluateEvent(v3, 0);
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 360) + 72LL))(*(_QWORD *)(a1 + 360));
}
