/*
 * XREFs of ?OnPaused@COperationStatusTile@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z
 *     ?_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z
 *     ?_SetPauseButtonPausedOrResuming@COperationStatusTile@@AEAAXXZ
 *     ?_SetProgressToPause@COperationStatusTile@@AEAAXXZ
 *     ?_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z
 *     ?Release@COperationStatusTile@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qq_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::OnPaused(COperationStatusTile *this)
{
  COperationStatusTile *v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rbp
  __int64 Int; // rax
  __int64 v6; // rsi
  COperationStatusTile *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (COperationStatusTile *)((char *)this - 56);
  v7 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v7) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McTemplateU0qq_EtwEventWriteTransfer(
        v3,
        &OperationManager_Paused_Info,
        *((unsigned int *)this + 41),
        *((_DWORD *)this + 40));
    }
    COperationStatusTile::_SetIndeterminateMode(v2, 0);
    COperationStatusTile::_SetPauseButtonEnabled(v2, 1);
    COperationStatusTile::_SetPauseButtonPausedOrResuming(v2);
    COperationStatusTile::_SetCancelButtonEnabled(v2, 1);
    if ( *((_BYTE *)this + 473) )
    {
      COperationStatusTile::_SetFocusOnPauseOrCancelButton((struct DirectUI::Element **)v2);
    }
    COperationStatusTile::_SetProgressToPause((OperationTileElement **)v2);
    v4 = *((_QWORD *)this + 12);
    Int = DirectUI::Value::CreateInt(*((unsigned int *)this + 111), 0LL);
    v6 = Int;
    if ( Int )
    {
      DirectUI::Element::SetValue(v4, (__int64)OperationTileElement::ProgressPositionProp, 1LL, Int);
      DirectUI::Value::Release(v6);
    }
    COperationStatusTile::_UpdateSummaryFromCache((OperationTileElement **)v2);
    COperationStatusTileProgressTimer::_SuspendCore(*((COperationStatusTileProgressTimer **)this + 16), 0);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 88LL))(*((_QWORD *)this + 38));
  }
  COperationStatusTile::Release(v7);
}
