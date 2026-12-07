/*
 * XREFs of ?AddRef@CDDisplaySwapChain@@WCA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CProjectedShadowReceiver@@UEAAKXZ
 */

__int64 __fastcall CDDisplaySwapChain::AddRef(__int64 a1)
{
  return CProjectedShadowReceiver::AddRef((CProjectedShadowReceiver *)(a1 - 32));
}
