/*
 * XREFs of ?IsBoundless@CSurfaceDrawListBrush@@QEBA_NXZ
 * Callers:
 *     ?CreateRenderingEffect@CBrushRenderingEffectFactory@@UEAAJV?$span@PEBVCDrawListBrush@@$0?0@gsl@@PEAPEAVCRenderingEffect@@@Z
 *     ?EnumerateBrushes@CNineGridDrawListBrush@@UEBAJPEBVCDrawingContext@@P6AJPEBVCDrawListBrush@@PEAX@Z2@Z
 * Callees:
 *     <none>
 */

bool __fastcall CSurfaceDrawListBrush::IsBoundless(CSurfaceDrawListBrush *this)
{
  return *((float *)this + 30) == -3.4028235e38
      && *((float *)this + 31) == -3.4028235e38
      && *((float *)this + 32) == 3.4028235e38
      && *((float *)this + 33) == 3.4028235e38;
}
