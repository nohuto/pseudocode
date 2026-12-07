/*
 * XREFs of ?GetPixelFormatInfo@CDxHandleYUVBitmapRealization@@WBAA@EBA?AUPixelFormatInfo@@XZ
 * Callers:
 *     ?GetPixelFormatInfo@CCompositionSurfaceBitmap@@UEBA?AUPixelFormatInfo@@XZ
 *     ?IsOpaque@CCompositionSurfaceBitmap@@UEBA_NXZ
 *     ?IsOpaque@CDrawListBitmap@@QEBA_NXZ
 * Callees:
 *     ?GetPixelFormatInfo@CDxHandleYUVBitmapRealization@@UEBA?AUPixelFormatInfo@@XZ
 */

_DWORD *__fastcall CDxHandleYUVBitmapRealization::GetPixelFormatInfo(__int64 a1, _DWORD *a2)
{
  return CDxHandleYUVBitmapRealization::GetPixelFormatInfo(a1 - 256, a2);
}
