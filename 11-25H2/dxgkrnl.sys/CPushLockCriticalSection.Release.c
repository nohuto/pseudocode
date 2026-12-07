/*
 * XREFs of ?Release@CPushLockCriticalSection@@QEAAXXZ
 * Callers:
 *     ?DeferDestroySwapchainSyncContexts@CAdapterCollection@@QEAAXXZ
 *     ?DestroySwapchainSyncContext@CAdapterCollection@@QEAAXAEBU_LUID@@PEAXPEA_N@Z
 *     ?DiscardAllCompositionFrames@CCompositionFrameCollection@@UEAAXXZ
 *     ?FreeFlipAwayFence@CAdapterCollection@@QEAAX_K@Z
 *     ?IssueFlipManagerSignal@CAdapterCollection@@QEAAJPEAUFlipManagerObject@@AEBU_LUID@@PEAXPEAU_KEVENT@@_K@Z
 *     ?IssueFlipManagerWaitForFrameRenderingComplete@CAdapterCollection@@QEAAJPEAUFlipManagerObject@@_KAEBU_LUID@@@Z
 *     ?IssueSwapchainFlipAwayWait@CAdapterCollection@@QEAAJPEAXAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@_K@Z
 *     ?PopulateFromInfo@CAdapterCollection@@QEAAJPEAUCSM_TOKEN_ADAPTER_INFO@@PEAPEAXI@Z
 *     ?ResetAdapterCollection@CTokenManager@@UEAAXXZ
 *     ?SignalSwapchainFence@CAdapterCollection@@QEAAJPEAXAEBU_LUID@@0_K_N@Z
 *     ?UpdateCollection@CAdapterCollection@@QEAA_NPEAUCSM_TOKEN_ADAPTER_INFO@@PEAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall CPushLockCriticalSection::Release(CPushLockCriticalSection *this)
{
  if ( *((_BYTE *)this + 8) )
  {
    ExReleasePushLockExclusiveEx((PULONG_PTR)this, 0);
  }
  else
  {
    ExReleasePushLockSharedEx((PULONG_PTR)this, 0);
  }
}
