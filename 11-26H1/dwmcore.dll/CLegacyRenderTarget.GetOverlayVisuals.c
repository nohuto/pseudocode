/*
 * XREFs of ?GetOverlayVisuals@CLegacyRenderTarget@@UEBAXAEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOverlayVisuals@COverlayContext@@QEBAXAEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 */

char *__fastcall CLegacyRenderTarget::GetOverlayVisuals(__int64 a1, __int64 a2)
{
  return COverlayContext::GetOverlayVisuals(a1 + 56, a2);
}
