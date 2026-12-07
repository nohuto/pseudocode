/*
 * XREFs of ?CheckSupportsConvertPresentToMPO@COverlaySwapChain@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall COverlaySwapChain::CheckSupportsConvertPresentToMPO(COverlaySwapChain *this)
{
  return *((_DWORD *)this + 16) >= 2;
}
