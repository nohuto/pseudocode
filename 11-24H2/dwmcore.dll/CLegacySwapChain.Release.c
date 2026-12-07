/*
 * XREFs of ?Release@CLegacySwapChain@@WBI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CConversionSwapChain@@UEAAKXZ
 */

__int64 __fastcall CLegacySwapChain::Release(__int64 a1)
{
  return CConversionSwapChain::Release(a1 - 24);
}
