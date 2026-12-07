/*
 * XREFs of ?SetScanoutPresentCount@CSwapChainBuffer@@UEAAXI@Z
 * Callers:
 *     ?PostPresent@CDDisplaySwapChain@@IEAAX_N0@Z
 *     ?PostPresent@CLegacySwapChain@@IEAAX_N0@Z
 * Callees:
 *     <none>
 */

void __fastcall CSwapChainBuffer::SetScanoutPresentCount(CSwapChainBuffer *this, int a2)
{
  *((_DWORD *)this + 27) = a2;
}
