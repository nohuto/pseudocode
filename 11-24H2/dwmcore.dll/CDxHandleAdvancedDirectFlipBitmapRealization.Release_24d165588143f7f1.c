/*
 * XREFs of ?Release@CDxHandleAdvancedDirectFlipBitmapRealization@@WBEI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CDxHandleYUVBitmapRealization@@UEAAKXZ
 */

__int64 __fastcall CDxHandleAdvancedDirectFlipBitmapRealization::Release(__int64 a1)
{
  return CDxHandleYUVBitmapRealization::Release((CDxHandleYUVBitmapRealization *)(a1 - 328));
}
