/*
 * XREFs of ?GetCompositionSurfaceInfo@CSwapchainRenderStrategy@@UEBAPEAVCCompositionSurfaceInfo@@PEBVCSurfaceBrush@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 */

struct CCompositionSurfaceInfo *__fastcall CSwapchainRenderStrategy::GetCompositionSurfaceInfo(
        CSwapchainRenderStrategy *this,
        const struct CSurfaceBrush *a2,
        __int64 a3)
{
  return (struct CCompositionSurfaceInfo *)*((_QWORD *)CSurfaceBrush::GetSurface(a2, (__int64)a2, a3) + 12);
}
