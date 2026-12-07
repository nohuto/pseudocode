/*
 * XREFs of ?HasSwapChainContent@CSwapchainRenderStrategy@@UEBA_NPEBVCSurfaceBrush@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 *     ?HasSwapChainAttributes@CCompositionSurfaceBitmap@@QEBA_NXZ
 */

char __fastcall CSwapchainRenderStrategy::HasSwapChainContent(
        CSwapchainRenderStrategy *this,
        const struct CSurfaceBrush *a2,
        __int64 a3)
{
  struct CResource *Surface; // rax

  Surface = CSurfaceBrush::GetSurface(a2, (__int64)a2, a3);
  return CCompositionSurfaceBitmap::HasSwapChainAttributes(Surface);
}
