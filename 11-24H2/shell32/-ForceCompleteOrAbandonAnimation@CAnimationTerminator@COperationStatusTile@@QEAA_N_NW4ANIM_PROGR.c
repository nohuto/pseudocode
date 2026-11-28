/*
 * XREFs of ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1801E4B50
 * Callers:
 *     ?_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z @ 0x18015EF08 (-_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z.c)
 *     ?ForceTerminateAnimationSiblingTileReceivedFocus@COperationStatusTile@@UEAAJXZ @ 0x1803B5220 (-ForceTerminateAnimationSiblingTileReceivedFocus@COperationStatusTile@@UEAAJXZ.c)
 *     ?OnCancelled@COperationStatusTile@@UEAAXXZ @ 0x1803B66A0 (-OnCancelled@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCancelling@COperationStatusTile@@UEAAXXZ @ 0x1803B6780 (-OnCancelling@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCommandCancelling@COperationStatusTile@@UEAAXXZ @ 0x1803B68A0 (-OnCommandCancelling@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCommandPausing@COperationStatusTile@@UEAAXXZ @ 0x1803B6990 (-OnCommandPausing@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCommandResuming@COperationStatusTile@@UEAAXXZ @ 0x1803B6A80 (-OnCommandResuming@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCompleted@COperationStatusTile@@UEAAXXZ @ 0x1803B6B90 (-OnCompleted@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ @ 0x1803B6CE0 (-OnDiscovering@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnDisplay@COperationStatusTile@@UEAAXXZ @ 0x1803B6DA0 (-OnDisplay@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnDone@COperationStatusTile@@UEAAXXZ @ 0x1803B6E00 (-OnDone@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnError@COperationStatusTile@@UEAAXXZ @ 0x1803B6ED0 (-OnError@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ @ 0x1803B75F0 (-OnExecuting@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnHidden@COperationStatusTile@@UEAAXXZ @ 0x1803B76C0 (-OnHidden@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ @ 0x1803B78A0 (-OnIndeterminate@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x1803B7920 (-OnInterrupting@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ @ 0x1803B7AF0 (-OnInterruptingComplete@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x1803B7EB0 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPausing@COperationStatusTile@@UEAAXXZ @ 0x1803B8010 (-OnPausing@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnResuming@COperationStatusTile@@UEAAXXZ @ 0x1803B8260 (-OnResuming@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnResumingComplete@COperationStatusTile@@UEAAXXZ @ 0x1803B8300 (-OnResumingComplete@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnUpFrontConfirming@COperationStatusTile@@UEAAXXZ @ 0x1803B8390 (-OnUpFrontConfirming@COperationStatusTile@@UEAAXXZ.c)
 *     ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z @ 0x1803BA0B0 (-_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z.c)
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z @ 0x1803BFA68 (-_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     ?ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATUS@2@@Z @ 0x18047EDC4 (-ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATU.c)
 *     ?GetTransitionType@CTileAnimationManager@CopyTileAnimationUtils@@QEBA?AW4ANIM_TRANSITION_TYPE@2@XZ @ 0x18047EF0C (-GetTransitionType@CTileAnimationManager@CopyTileAnimationUtils@@QEBA-AW4ANIM_TRANSITION_TYPE@2@.c)
 */

bool __fastcall COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation(__int64 a1)
{
  bool result; // al
  unsigned int v2; // r8d
  int TransitionType; // ebx
  __int64 v4; // rcx

  result = 0;
  if ( **(_QWORD **)(*(_QWORD *)a1 + 512LL) )
  {
    TransitionType = CopyTileAnimationUtils::CTileAnimationManager::GetTransitionType();
    CopyTileAnimationUtils::CTileAnimationManager::ForceCompleteAnimation(v4, v2);
    return TransitionType == 1;
  }
  return result;
}
