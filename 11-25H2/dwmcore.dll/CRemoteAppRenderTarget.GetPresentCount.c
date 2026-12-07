/*
 * XREFs of ?GetPresentCount@CRemoteAppRenderTarget@@UEBAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPresentCount@CCompSwapChain@@UEBAIXZ
 */

__int64 __fastcall CRemoteAppRenderTarget::GetPresentCount(CCompSwapChain **this)
{
  return CCompSwapChain::GetPresentCount(this[1]);
}
