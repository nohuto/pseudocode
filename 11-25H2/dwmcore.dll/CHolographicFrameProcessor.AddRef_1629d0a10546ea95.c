/*
 * XREFs of ?AddRef@CHolographicFrameProcessor@@WCI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CDDASwapChain@@UEAAKXZ
 */

__int64 __fastcall CHolographicFrameProcessor::AddRef(__int64 a1)
{
  return CDDASwapChain::AddRef((CDDASwapChain *)(a1 - 40));
}
