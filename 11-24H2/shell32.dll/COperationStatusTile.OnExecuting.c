/*
 * XREFs of ?OnExecuting@COperationStatusTile@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z
 *     ?_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AEAAXXZ
 *     ?_SetProgressToNormal@COperationStatusTile@@AEAAXXZ
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z
 *     ?Release@COperationStatusTile@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qq_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::OnExecuting(COperationStatusTile *this, __int64 a2)
{
  COperationStatusTile *v3; // rbx
  __int64 v4; // rcx
  COperationStatusTile *v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = (COperationStatusTile *)((char *)this - 56);
  v5 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v5, a2, 6LL) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McTemplateU0qq_EtwEventWriteTransfer(
        v4,
        &OperationManager_Executing_Info,
        *((unsigned int *)this + 41),
        *((_DWORD *)this + 40));
    }
    COperationStatusTile::_SetIndeterminateMode(v3, 0);
    COperationStatusTile::_SetPauseButtonEnabled(v3, 1);
    COperationStatusTile::_SetPauseButtonExecutingOrPausing(v3);
    COperationStatusTile::_SetCancelButtonEnabled(v3, 1);
    COperationStatusTile::_SetProgressToNormal((OperationTileElement **)v3);
    COperationStatusTile::_UpdateSummaryFromCache((OperationTileElement **)v3);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 40LL))(*((_QWORD *)this + 38));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 96LL))(*((_QWORD *)this + 38));
  }
  COperationStatusTile::Release(v5);
}
