/*
 * XREFs of ?MarkFullValid@CSwapChainBuffer@@UEAAXXZ
 * Callers:
 *     ?CopyFrontToBackBuffer@COverlaySwapChain@@UEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall CSwapChainBuffer::MarkFullValid(CSwapChainBuffer *this)
{
  **((_DWORD **)this + 4) = 0;
}
