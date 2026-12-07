/*
 * XREFs of ?IsProtected@?$IBitmapRealizationMethodsT@VCDxHandleBitmapRealization@@VIGDIBitmapRealization@@@@WBEA@EBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsProtected@?$IBitmapRealizationMethodsT@VCBitmapRealization@@VISwapChainRealization@@@@UEBA_NXZ
 */

bool __fastcall IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::IsProtected(__int64 a1)
{
  return IBitmapRealizationMethodsT<CBitmapRealization,ISwapChainRealization>::IsProtected(a1 - 320);
}
