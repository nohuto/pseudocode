/*
 * XREFs of ?IsProtected@?$IBitmapRealizationMethodsT@VCBitmapRealization@@VIYUVSwapChainRealization@@@@WBAA@EBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsProtected@?$IBitmapRealizationMethodsT@VCBitmapRealization@@VISwapChainRealization@@@@UEBA_NXZ
 */

bool __fastcall IBitmapRealizationMethodsT<CBitmapRealization,IYUVSwapChainRealization>::IsProtected(__int64 a1)
{
  return IBitmapRealizationMethodsT<CBitmapRealization,ISwapChainRealization>::IsProtected(a1 - 256);
}
