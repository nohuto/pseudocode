/*
 * XREFs of ?QueryInterface@CConversionSwapChain@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CLegacySwapChain@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CConversionSwapChain::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CLegacySwapChain::QueryInterface((COverlaySwapChain *)(a1 - 32), a2, a3);
}
