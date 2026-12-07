/*
 * XREFs of ?Release@CDDisplaySwapChain@@WBAA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CConversionSwapChain@@UEAAKXZ
 */

__int64 __fastcall CDDisplaySwapChain::Release(__int64 a1)
{
  return CConversionSwapChain::Release(a1 - 256);
}
