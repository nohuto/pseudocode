/*
 * XREFs of ?Release@CWICBitmapWrapper@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSystemMemoryBitmap@@UEAAKXZ
 */

__int64 __fastcall CWICBitmapWrapper::Release(__int64 a1)
{
  return CSystemMemoryBitmap::Release((CBitmapLock *)(a1 - 16));
}
