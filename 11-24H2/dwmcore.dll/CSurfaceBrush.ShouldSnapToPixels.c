/*
 * XREFs of ?ShouldSnapToPixels@CSurfaceBrush@@UEBA_NXZ
 * Callers:
 *     ?ShouldSnapToPixels@CEffectBrush@@UEBA_NXZ
 *     ?ShouldSnapToPixels@CMaskBrush@@UEBA_NXZ
 *     ?ShouldSnapToPixels@CNineGridBrush@@UEBA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall CSurfaceBrush::ShouldSnapToPixels(CSurfaceBrush *this)
{
  return *((_BYTE *)this + 200);
}
