/*
 * XREFs of ?CollectOverlayCandidates@CLegacyRenderTarget@@UEBAPEAVCOverlayContext@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CalcOcclusionAndCollectOverlayCandidates@CDesktopTree@@QEAAJXZ
 */

struct COverlayContext *__fastcall CLegacyRenderTarget::CollectOverlayCandidates(
        CLegacyRenderTarget *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  CDesktopTree *v5; // rcx

  if ( !*((_QWORD *)this + 5) )
  {
    return 0LL;
  }
  v5 = (CDesktopTree *)*((_QWORD *)this + 3);
  if ( !v5 )
  {
    return 0LL;
  }
  CDesktopTree::CalcOcclusionAndCollectOverlayCandidates(v5, a2, a3, a4);
  return (CLegacyRenderTarget *)((char *)this + 56);
}
