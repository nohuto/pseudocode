/*
 * XREFs of ?SetEmpty@CRegionShape@@QEAAXXZ
 * Callers:
 *     ?BuildFromCRegion@CRegionShape@@QEAAXAEBVCRegion@@@Z
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 *     ?GetAccumShape@CGdiSpriteBitmap@@QEAA?AVCShapePtr@@_N@Z
 *     ?GetShapeDataCore@CRegionGeometry@@MEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?TryOptimizedCombinePaths@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CRegionShape::SetEmpty(CRegionShape *this)
{
  __int64 v1; // rdx

  **((_DWORD **)this + 2) = 0;
  v1 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
}
