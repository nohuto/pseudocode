/*
 * XREFs of ?CalcOcclusion@CBackdropVisualImage@@EEAAPEAVCOcclusionContext@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@M@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CalcOcclusion@CCachedVisualImage@@MEAAPEAVCOcclusionContext@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@M@Z
 *     ?EnsureAncestorList@CBackdropVisualImage@@AEAAXXZ
 */

COcclusionContext *__fastcall CBackdropVisualImage::CalcOcclusion(CBackdropVisualImage *this, __int64 a2)
{
  if ( !*((_BYTE *)this + 2202) )
  {
    return 0LL;
  }
  CBackdropVisualImage::EnsureAncestorList(this);
  return CCachedVisualImage::CalcOcclusion(this, a2);
}
