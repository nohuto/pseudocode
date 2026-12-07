/*
 * XREFs of ?RecordUse@?$IBitmapRealizationMethodsT@VCBitmapRealization@@VIYUVSwapChainRealization@@@@WBAA@EAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RecordUse@?$IBitmapRealizationMethodsT@VCDxHandleBitmapRealization@@VIGDIBitmapRealization@@@@UEAAJPEAVCDrawingContext@@@Z
 */

__int64 __fastcall IBitmapRealizationMethodsT<CBitmapRealization,IYUVSwapChainRealization>::RecordUse(
        __int64 a1,
        struct CDrawingContext *a2)
{
  return IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::RecordUse(
           (CBitmapRealization *)(a1 - 256),
           a2);
}
