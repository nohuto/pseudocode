/*
 * XREFs of ?GetSize@CCompressedSourceBitmap@@WCA@EAAJPEAI0@Z
 * Callers:
 *     ?GetSize@CWICBitmapWrapper@@UEBA?AUD2D_SIZE_U@@XZ
 * Callees:
 *     ?GetSize@CCompressedSourceBitmap@@UEAAJPEAI0@Z
 */

__int64 __fastcall CCompressedSourceBitmap::GetSize(__int64 a1, LONG *a2, LONG *a3)
{
  return CCompressedSourceBitmap::GetSize((_RTL_CRITICAL_SECTION *)(a1 - 32), a2, a3);
}
