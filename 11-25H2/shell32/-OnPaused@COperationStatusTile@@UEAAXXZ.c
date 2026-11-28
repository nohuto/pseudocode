/*
 * XREFs of ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x1803BFD50
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x1801B6BA4 (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z @ 0x1801B6C18 (-_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1801DF600 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     McTemplateU0qq_EtwEventWriteTransfer @ 0x1802FD980 (McTemplateU0qq_EtwEventWriteTransfer.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1803C77C8 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ @ 0x1803C7DE8 (-_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1803C820C (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonPausedOrResuming@COperationStatusTile@@AEAAXXZ @ 0x1803C82BC (-_SetPauseButtonPausedOrResuming@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetProgressToPause@COperationStatusTile@@AEAAXXZ @ 0x1803C8424 (-_SetProgressToPause@COperationStatusTile@@AEAAXXZ.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x1803C9184 (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::OnPaused(COperationStatusTile *this)
{
  COperationStatusTile *v2; // rbx
  __int64 v3; // rcx
  DirectUI::Element *v4; // rbp
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v6; // rsi
  COperationStatusTile *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (COperationStatusTile *)((char *)this - 56);
  v7 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v7) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0qq_EtwEventWriteTransfer(
        v3,
        &OperationManager_Paused_Info,
        *((unsigned int *)this + 41),
        *((_DWORD *)this + 40));
    COperationStatusTile::_SetIndeterminateMode(v2, 0);
    COperationStatusTile::_SetPauseButtonEnabled(v2, 1);
    COperationStatusTile::_SetPauseButtonPausedOrResuming(v2);
    COperationStatusTile::_SetCancelButtonEnabled(v2, 1);
    if ( *((_BYTE *)this + 473) )
      COperationStatusTile::_SetFocusOnPauseOrCancelButton(v2);
    COperationStatusTile::_SetProgressToPause(v2);
    v4 = (DirectUI::Element *)*((_QWORD *)this + 12);
    Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(*((unsigned int *)this + 111), 0LL);
    v6 = Int;
    if ( Int )
    {
      DirectUI::Element::SetValue(
        v4,
        (const struct DirectUI::PropertyInfo *(*)(void))OperationTileElement::ProgressPositionProp,
        1,
        Int);
      DirectUI::Value::Release(v6);
    }
    COperationStatusTile::_UpdateSummaryFromCache(v2);
    COperationStatusTileProgressTimer::_SuspendCore(*((COperationStatusTileProgressTimer **)this + 16), 0);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 88LL))(*((_QWORD *)this + 38));
  }
  COperationStatusTile::Release(v7);
}
