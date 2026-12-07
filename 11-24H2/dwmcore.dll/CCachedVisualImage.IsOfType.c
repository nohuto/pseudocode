/*
 * XREFs of ?IsOfType@CCachedVisualImage@@MEBA_NW4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     ?DrawBitmap@CRenderDataBounds@@UEAAJPEAVCResource@@@Z
 *     ?GetCachedBrushCVINoRef@CImageLegacyMilBrush@@QEAAPEAVCCachedVisualImage@@XZ
 * Callees:
 *     <none>
 */

bool __fastcall CCachedVisualImage::IsOfType(__int64 a1, int a2)
{
  return a2 == 83 || a2 == 18;
}
