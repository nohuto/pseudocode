/*
 * XREFs of ?AddRef@CHolographicExclusivePresentData@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CDDASwapChain@@UEAAKXZ
 */

__int64 __fastcall CHolographicExclusivePresentData::AddRef(__int64 a1)
{
  return CDDASwapChain::AddRef((CDDASwapChain *)(a1 - 8));
}
