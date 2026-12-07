/*
 * XREFs of ?IsColorConversionRequired@CSurfaceDrawListBrush@@UEBA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMatchingColorSpace@CDrawListBitmap@@QEBA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 */

bool __fastcall CSurfaceDrawListBrush::IsColorConversionRequired(CSurfaceDrawListBrush *this, __int64 a2)
{
  return !CDrawListBitmap::IsMatchingColorSpace((CSurfaceDrawListBrush *)((char *)this + 56), a2);
}
