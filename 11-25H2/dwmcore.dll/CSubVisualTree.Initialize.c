/*
 * XREFs of ?Initialize@CSubVisualTree@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CalcRootBounds@CVisual@@QEBAJPEAV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 */

__int64 __fastcall CSubVisualTree::Initialize(CSubVisualTree *this)
{
  return CVisual::CalcRootBounds(*((CVisual **)this + 9), (float *)this + 20);
}
