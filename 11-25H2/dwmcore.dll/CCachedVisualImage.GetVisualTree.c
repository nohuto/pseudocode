/*
 * XREFs of ?GetVisualTree@CCachedVisualImage@@MEBAPEAVCVisualTree@@XZ
 * Callers:
 *     ?GetBrushParameters@CVisualSurfaceRenderStrategy@@UEBAJPEBVCSurfaceBrush@@PEAVCBrushDrawListGenerator@@@Z
 *     ?IsSameVisualTree@CCachedVisualImage@@QEBA_NPEBVCVisualTree@@@Z
 * Callees:
 *     <none>
 */

struct CVisualTree *__fastcall CCachedVisualImage::GetVisualTree(CCachedVisualImage *this)
{
  return (struct CVisualTree *)*((_QWORD *)this + 22);
}
