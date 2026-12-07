/*
 * XREFs of ?GetDirtyRegion@CPrimitiveGroupRenderStrategy@@UEBA_NPEBVCSurfaceBrush@@AEBUD2D_SIZE_F@@PEAVCRectanglesShape@@@Z
 * Callers:
 *     ?GetDirtyRegion@CSurfaceBrush@@UEBA_NAEBUD2D_SIZE_F@@PEAVCRectanglesShape@@@Z
 * Callees:
 *     ?GetDirtyRegionFromSurface@CSurfaceRenderStrategy@CSurfaceBrush@@KA_NPEBV2@PEBVCMILMatrix@@AEBUD2D_SIZE_F@@PEAVCRectanglesShape@@@Z
 */

bool __fastcall CPrimitiveGroupRenderStrategy::GetDirtyRegion(
        CPrimitiveGroupRenderStrategy *this,
        const struct CSurfaceBrush *a2,
        const struct D2D_SIZE_F *a3,
        struct CRectanglesShape *a4)
{
  return CSurfaceBrush::CSurfaceRenderStrategy::GetDirtyRegionFromSurface(a2, 0LL, a3, a4);
}
