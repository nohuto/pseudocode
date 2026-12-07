/*
 * XREFs of ?GetOverlayVisuals@CDDisplayRenderTarget@@UEBAXAEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOverlayVisuals@COverlayContext@@QEBAXAEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 */

char *__fastcall CDDisplayRenderTarget::GetOverlayVisuals(__int64 a1, __int64 a2)
{
  return COverlayContext::GetOverlayVisuals(a1 + 72, a2);
}
