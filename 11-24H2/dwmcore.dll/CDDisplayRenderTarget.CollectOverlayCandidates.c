/*
 * XREFs of ?CollectOverlayCandidates@CDDisplayRenderTarget@@UEBAPEAVCOverlayContext@@XZ
 * Callers:
 *     ?ComputeOverlayConfiguration@CRenderTargetManager@@AEAAJXZ
 * Callees:
 *     ?CalcOcclusionAndCollectOverlayCandidates@CDesktopTree@@QEAAJXZ
 */

struct COverlayContext *__fastcall CDDisplayRenderTarget::CollectOverlayCandidates(
        CDDisplayRenderTarget *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  CDesktopTree *v5; // rcx

  if ( !*((_QWORD *)this + 6) )
  {
    return 0LL;
  }
  v5 = (CDesktopTree *)*((_QWORD *)this + 4);
  if ( !v5 )
  {
    return 0LL;
  }
  CDesktopTree::CalcOcclusionAndCollectOverlayCandidates(v5, a2, a3, a4);
  return (CDDisplayRenderTarget *)((char *)this + 64);
}
