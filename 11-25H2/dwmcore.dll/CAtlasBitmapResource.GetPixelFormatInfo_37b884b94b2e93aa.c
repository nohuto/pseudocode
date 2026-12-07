/*
 * XREFs of ?GetPixelFormatInfo@CAtlasBitmapResource@@WBA@EBA?AUPixelFormatInfo@@XZ
 * Callers:
 *     ?IsMatchingColorSpace@?$IBitmapRealizationMethodsT@VCBitmapRealization@@VIYUVSwapChainRealization@@@@UEBA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 * Callees:
 *     ?GetPixelFormatInfo@CAtlasBitmapResource@@UEBA?AUPixelFormatInfo@@XZ
 */

__int64 __fastcall CAtlasBitmapResource::GetPixelFormatInfo(__int64 a1, __int64 a2)
{
  return CAtlasBitmapResource::GetPixelFormatInfo((__int64 *)(a1 - 16), a2);
}
