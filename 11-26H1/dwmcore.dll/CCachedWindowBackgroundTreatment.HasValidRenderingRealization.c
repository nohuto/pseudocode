/*
 * XREFs of ?HasValidRenderingRealization@CCachedWindowBackgroundTreatment@@QEBA_NAEBVRenderTargetInfo@@@Z
 * Callers:
 *     ?GetWindowBackgroundTreatmentEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 * Callees:
 *     ?HasValidRealization@CWindowBackgroundBitmapProducer@@QEBA_NAEBVRenderTargetInfo@@_N@Z
 */

char __fastcall CCachedWindowBackgroundTreatment::HasValidRenderingRealization(
        CCachedWindowBackgroundTreatment *this,
        const struct RenderTargetInfo *a2)
{
  CWindowBackgroundBitmapProducer *v2; // rcx
  char v3; // bl

  v2 = (CWindowBackgroundBitmapProducer *)*((_QWORD *)this + 3);
  v3 = 0;
  if ( !v2 || CWindowBackgroundBitmapProducer::HasValidRealization(v2, a2, 0) )
  {
    return 1;
  }
  return v3;
}
