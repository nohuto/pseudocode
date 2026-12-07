/*
 * XREFs of ?RemoveFromRenderTargetManager@CRenderTarget@@QEAAXXZ
 * Callers:
 *     ?DestroyWindow@CRemoteAppRenderTarget@@IEAAXXZ
 *     ?FinalRelease@CRenderTarget@@MEAAXXZ
 *     ?SendCaptureCompleted@CVisualCapture@@IEAAXXZ
 *     ?Unregister@CIndirectSwapchainRenderTarget@@AEAAXXZ
 * Callees:
 *     ?RemoveRenderTarget@CRenderTargetManager@@AEAAXPEAVIRenderTarget@@@Z
 */

void __fastcall CRenderTarget::RemoveFromRenderTargetManager(CRenderTarget *this)
{
  if ( *((_BYTE *)this + 156) )
  {
    CRenderTargetManager::RemoveRenderTarget(
      *(CRenderTargetManager **)(*((_QWORD *)this + 3) + 656LL),
      (struct IRenderTarget *)(((unsigned __int64)this + 96) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
    *((_BYTE *)this + 156) = 0;
  }
}
