/*
 * XREFs of ?GetIndependentFlipState@CFlipExBuffer@@UEBA?AW4IndependentFlipState@@XZ
 * Callers:
 *     ?GetIndependentFlipState@CompositionSurfaceObject@@QEBA?AW4IndependentFlipState@@_K@Z
 *     ?GetRenderingRealizationInfo@CCompositionSurface@@QEBAJPEAUCSM_SURFACE_UPDATE_@@@Z
 *     ?GetSurfaceUpdate@CompositionSurfaceObject@@QEAAJ_KPEAUCSM_SURFACE_UPDATE_@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CFlipExBuffer::GetIndependentFlipState(__int64 a1)
{
  return *(unsigned int *)(a1 + 400);
}
