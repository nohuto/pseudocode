/*
 * XREFs of ?HasSwapChainAttributes@CGlobalCompositionSurfaceInfo@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSwapChain@CGlobalCompositionSurfaceInfo@@UEBA_NXZ
 */

// attributes: thunk
bool __fastcall CGlobalCompositionSurfaceInfo::HasSwapChainAttributes(CGlobalCompositionSurfaceInfo *this)
{
  return CGlobalCompositionSurfaceInfo::IsSwapChain(this);
}
