/*
 * XREFs of ?Release@CCompressedSourceBitmap@@WHI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSystemMemoryBitmap@@UEAAKXZ
 */

__int64 __fastcall CCompressedSourceBitmap::Release(__int64 a1)
{
  return CSystemMemoryBitmap::Release((CBitmapLock *)(a1 - 120));
}
