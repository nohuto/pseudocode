/*
 * XREFs of ?BuildFromCRegion@CRegionShape@@QEAAXAEBVCRegion@@@Z
 * Callers:
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 *     ?GetAccumShape@CGdiSpriteBitmap@@QEAA?AVCShapePtr@@_N@Z
 *     ?TryOptimizedCombinePaths@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 * Callees:
 *     ?Copy@CRegion@@QEAAXAEBV1@@Z
 *     ?SetEmpty@CRegionShape@@QEAAXXZ
 */

void __fastcall CRegionShape::BuildFromCRegion(FastRegion::CRegion **this, FastRegion::CRegion **a2)
{
  CRegionShape::SetEmpty((CRegionShape *)this);
  CRegion::Copy(this + 2, a2);
}
