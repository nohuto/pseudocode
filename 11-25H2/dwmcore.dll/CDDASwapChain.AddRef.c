/*
 * XREFs of ?AddRef@CDDASwapChain@@UEAAKXZ
 * Callers:
 *     ?AddRef@CHolographicExclusivePresentData@@W7EAAKXZ
 *     ?AddRef@CHolographicFrameProcessor@@WCA@EAAKXZ
 *     ?AddRef@CHolographicFrameProcessor@@WCI@EAAKXZ
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 */

__int64 __fastcall CDDASwapChain::AddRef(CDDASwapChain *this)
{
  return CMILRefCountImpl::AddReference((CDDASwapChain *)((char *)this + 16));
}
