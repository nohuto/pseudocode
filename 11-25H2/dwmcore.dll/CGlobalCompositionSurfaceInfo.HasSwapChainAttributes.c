/*
 * XREFs of ?HasSwapChainAttributes@CGlobalCompositionSurfaceInfo@@UEBA_NXZ
 * Callers:
 *     ?HasSwapChainAttributes@CCompositionSurfaceBitmap@@QEBA_NXZ
 * Callees:
 *     ?IsSwapChain@CGlobalCompositionSurfaceInfo@@UEBA_NXZ
 */

// attributes: thunk
bool __fastcall CGlobalCompositionSurfaceInfo::HasSwapChainAttributes(CGlobalCompositionSurfaceInfo *this)
{
  return CGlobalCompositionSurfaceInfo::IsSwapChain(this);
}
