/*
 * XREFs of ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z
 * Callers:
 *     ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z
 *     ?_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z
 *     ?ForceTerminateAnimationSiblingTileReceivedFocus@COperationStatusTile@@UEAAJXZ
 *     ?OnCancelled@COperationStatusTile@@UEAAXXZ
 *     ?OnCancelling@COperationStatusTile@@UEAAXXZ
 *     ?OnCommandCancelling@COperationStatusTile@@UEAAXXZ
 *     ?OnCommandPausing@COperationStatusTile@@UEAAXXZ
 *     ?OnCommandResuming@COperationStatusTile@@UEAAXXZ
 *     ?OnCompleted@COperationStatusTile@@UEAAXXZ
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ
 *     ?OnDisplay@COperationStatusTile@@UEAAXXZ
 *     ?OnDone@COperationStatusTile@@UEAAXXZ
 *     ?OnError@COperationStatusTile@@UEAAXXZ
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ
 *     ?OnHidden@COperationStatusTile@@UEAAXXZ
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ
 *     ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ
 *     ?OnPausing@COperationStatusTile@@UEAAXXZ
 *     ?OnResuming@COperationStatusTile@@UEAAXXZ
 *     ?OnResumingComplete@COperationStatusTile@@UEAAXXZ
 *     ?OnUpFrontConfirming@COperationStatusTile@@UEAAXXZ
 * Callees:
 *     ?ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATUS@2@@Z
 *     ?GetTransitionType@CTileAnimationManager@CopyTileAnimationUtils@@QEBA?AW4ANIM_TRANSITION_TYPE@2@XZ
 */

bool __fastcall COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation(__int64 a1)
{
  _QWORD *v1; // rcx
  bool result; // al
  unsigned int v3; // r8d
  int TransitionType; // ebx
  __int64 v5; // rcx

  v1 = *(_QWORD **)(*(_QWORD *)a1 + 512LL);
  result = 0;
  if ( *v1 )
  {
    TransitionType = CopyTileAnimationUtils::CTileAnimationManager::GetTransitionType((__int64)v1);
    CopyTileAnimationUtils::CTileAnimationManager::ForceCompleteAnimation(v5, (struct DirectUI::Element *)v3);
    return TransitionType == 1;
  }
  return result;
}
