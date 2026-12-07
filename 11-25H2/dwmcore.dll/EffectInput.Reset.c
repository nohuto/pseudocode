/*
 * XREFs of ?Reset@EffectInput@@SAXPEAU1@@Z
 * Callers:
 *     ?GenerateEffectInput@CBackdropVisualImage@@QEAA?AUEffectInput@@XZ
 *     ?GetBlurredWallpaperEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 *     ?GetBrushParameters@CBlurredWallpaperBackdropBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?GetWindowBackgroundTreatmentEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 * Callees:
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     memset_0
 */

void __fastcall EffectInput::Reset(struct EffectInput *a1)
{
  CDrawListBitmap::~CDrawListBitmap(a1);
  memset_0(a1, 0, 0x70uLL);
}
