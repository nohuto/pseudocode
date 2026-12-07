/*
 * XREFs of ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z
 * Callers:
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z
 *     ?Cancel@COperationStatusTile@@UEAAJXZ
 * Callees:
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z
 *     ?Release@COperationStatusTile@@UEAAKXZ
 *     ?s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@HW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusTile::_CancelCore(__int64 a1, int a2)
{
  bool v3; // di
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2 == 1;
  if ( *(_BYTE *)(a1 + 528) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 360) + 56LL))(
               *(_QWORD *)(a1 + 360),
               (a1 + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64));
  }
  else
  {
    v5 = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 64));
    if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation(
            (__int64)&v5,
            (unsigned int)(1 - a2),
            7 - (unsigned int)(a2 != 1)) )
    {
      if ( *(_DWORD *)(a1 + 208) == 2 )
      {
        *(_QWORD *)(a1 + 376) = ConflictItemTile::s_CreateAggregatedInterruptResponseFromSingle(0, 4);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 360) + 48LL))(*(_QWORD *)(a1 + 360));
      COperationStatusTile::_SetStateMachineUserEvent(a1, 1);
      if ( *(_DWORD *)(a1 + 216) == 10 )
      {
        COperationStatusTile::_SetStateMachineOperationTileEvent(a1, 4);
      }
    }
    *(_BYTE *)(a1 + 528) = 1;
    result = COperationStatusTile::Release((COperationStatusTile *)a1);
  }
  *(_BYTE *)(a1 + 521) = v3;
  return result;
}
