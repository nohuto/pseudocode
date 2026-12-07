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
void __fastcall COperationStatusTile::OnCommandCancelling(COperationStatusTile *this, __int64 a2)
{
  COperationStatusTile *v3; // rbx
  unsigned __int64 i; // rsi
  __int64 v5; // rax
  struct ISearchTypeAheadEventsSink *v6; // r14
  COperationStatusTile *v7; // [rsp+20h] [rbp-28h] BYREF
  struct IObjectCollection v8; // [rsp+28h] [rbp-20h] BYREF

  v3 = (COperationStatusTile *)((char *)this - 56);
  v7 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v7, a2, 6LL) )
  {
    LOBYTE(v8.lpVtbl) = 0;
    for ( i = 0LL; i < *((_QWORD *)this + 7); ++i )
    {
      v5 = *((_QWORD *)this + 6);
      v6 = *(struct ISearchTypeAheadEventsSink **)(v5 + 8 * i);
      if ( v6 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 8LL))(*(_QWORD *)(v5 + 8 * i));
        _CallSetFirstSuggestionsBatch(v6, &v8);
        (*(void (__fastcall **)(struct ISearchTypeAheadEventsSink *))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    COperationStatusTile::_SetPauseButtonEnabled(v3, 0);
    COperationStatusTile::_SetCancelButtonEnabled(v3, 0);
    COperationStatusTile::_UpdateSummaryFromCache((OperationTileElement **)v3);
    COperationStatusTileProgressTimer::_HideCore(*((COperationStatusTileProgressTimer **)this + 16));
  }
  COperationStatusTile::Release(v7);
}
