/*
 * XREFs of ?Release@CDxHandleAdvancedDirectFlipBitmapRealization@@WBFI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CDxHandleYUVBitmapRealization@@UEAAKXZ
 */

__int64 __fastcall CDxHandleAdvancedDirectFlipBitmapRealization::Release(__int64 a1)
{
  return CDxHandleYUVBitmapRealization::Release((volatile signed __int32 *)(a1 - 344));
}
