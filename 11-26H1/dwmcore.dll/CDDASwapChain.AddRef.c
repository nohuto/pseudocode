/*
 * XREFs of ?AddRef@CDDASwapChain@@UEAAKXZ
 * Callers:
 *     ?AddRef@CDummyRemotingSwapChain@@W7EAAKXZ
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 */

__int64 __fastcall CDDASwapChain::AddRef(CDDASwapChain *this)
{
  return CMILRefCountImpl::AddReference((CDDASwapChain *)((char *)this + 16));
}
