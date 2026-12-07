/*
 * XREFs of ?IsHardwareProtected@COverlaySwapChain@@UEBA_NXZ
 * Callers:
 *     ?UpdateHardwareProtection@CLegacyRenderTarget@@IEAAXXZ
 * Callees:
 *     <none>
 */

bool __fastcall COverlaySwapChain::IsHardwareProtected(COverlaySwapChain *this)
{
  return *((_BYTE *)this + 100);
}
