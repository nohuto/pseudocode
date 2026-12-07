/*
 * XREFs of ?SetTransform@CComponentTransform2D@@QEAAJAEBUD2D_MATRIX_3X2_F@@@Z
 * Callers:
 *     ?AdjustSurfaceBrush@CProjectedShadow@@AEAAJPEAVCDrawingContext@@PEAVCSurfaceBrush@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CComponentTransform2D::SetTransform(CComponentTransform2D *this, const struct D2D_MATRIX_3X2_F *a2)
{
  return ((__int64 (__fastcall *)(CComponentTransform2D *, void *, const struct D2D_MATRIX_3X2_F *))off_1803F70E0)(
           this,
           &CComponentTransform2D::sc_TransformMatrix,
           a2);
}
