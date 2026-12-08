/*
 * XREFs of ?OnCommandCancelling@COperationStatusTile@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_CallSetFirstSuggestionsBatch@@YAXPEAUISearchTypeAheadEventsSink@@PEAUIObjectCollection@@@Z
 *     ?_HideCore@COperationStatusTileProgressTimer@@AEAAJXZ
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z
 *     ?Release@COperationStatusTile@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::OnCommandCancelling(COperationStatusTile *this)
{
  COperationStatusTile *v2; // rbx
  unsigned __int64 i; // rsi
  __int64 v4; // rax
  struct ISearchTypeAheadEventsSink *v5; // r14
  COperationStatusTile *v6; // [rsp+20h] [rbp-28h] BYREF
  struct IObjectCollection v7; // [rsp+28h] [rbp-20h] BYREF

  v2 = (COperationStatusTile *)((char *)this - 56);
  v6 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v6) )
  {
    LOBYTE(v7.lpVtbl) = 0;
    for ( i = 0LL; i < *((_QWORD *)this + 7); ++i )
    {
      v4 = *((_QWORD *)this + 6);
      v5 = *(struct ISearchTypeAheadEventsSink **)(v4 + 8 * i);
      if ( v5 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(*(_QWORD *)(v4 + 8 * i));
        _CallSetFirstSuggestionsBatch(v5, &v7);
        (*(void (__fastcall **)(struct ISearchTypeAheadEventsSink *))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
    COperationStatusTile::_SetPauseButtonEnabled(v2, 0);
    COperationStatusTile::_SetCancelButtonEnabled(v2, 0);
    COperationStatusTile::_UpdateSummaryFromCache((OperationTileElement **)v2);
    COperationStatusTileProgressTimer::_HideCore(*((COperationStatusTileProgressTimer **)this + 16));
  }
  COperationStatusTile::Release(v6);
}
