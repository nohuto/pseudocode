/*
 * XREFs of ?QueryInterface@CConversionSwapChain@@WCAA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CLegacySwapChain@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CConversionSwapChain::QueryInterface(__int64 a1, _QWORD *a2, volatile signed __int32 **a3)
{
  return CLegacySwapChain::QueryInterface((volatile signed __int32 *)(a1 - 512), a2, a3);
}
