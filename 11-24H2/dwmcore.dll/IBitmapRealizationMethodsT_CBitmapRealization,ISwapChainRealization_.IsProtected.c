/*
 * XREFs of ?IsProtected@?$IBitmapRealizationMethodsT@VCBitmapRealization@@VISwapChainRealization@@@@UEBA_NXZ
 * Callers:
 *     ?IsProtected@?$IBitmapRealizationMethodsT@VCBitmapRealization@@VIYUVSwapChainRealization@@@@WBAA@EBA_NXZ
 *     ?IsProtected@?$IBitmapRealizationMethodsT@VCDxHandleBitmapRealization@@VIGDIBitmapRealization@@@@WBEA@EBA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall IBitmapRealizationMethodsT<CBitmapRealization,ISwapChainRealization>::IsProtected(__int64 a1)
{
  return (*(_DWORD *)(a1 + 160) & 2) != 0;
}
