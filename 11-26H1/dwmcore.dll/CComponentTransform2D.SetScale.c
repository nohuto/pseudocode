/*
 * XREFs of ?SetScale@CComponentTransform2D@@QEAAJAEBUD2DVector2@@@Z
 * Callers:
 *     ?AdjustNineGridBrush@CProjectedShadow@@AEAAJPEAVCDrawingContext@@PEAVCNineGridBrush@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CComponentTransform2D::SetScale(CComponentTransform2D *this, const struct D2DVector2 *a2)
{
  return ((__int64 (__fastcall *)(CComponentTransform2D *, void *, const struct D2DVector2 *))off_1803F7090)(
           this,
           &CComponentTransform2D::sc_Scale,
           a2);
}
