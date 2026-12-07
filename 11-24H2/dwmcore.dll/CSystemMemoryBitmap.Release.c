/*
 * XREFs of ?Release@CSystemMemoryBitmap@@UEAAKXZ
 * Callers:
 *     ?Release@CCompressedSourceBitmap@@WHI@EAAKXZ
 *     ?Release@CWICBitmapWrapper@@WBA@EAAKXZ
 *     ?Release@CWICBitmapWrapper@@WBI@EAAKXZ
 *     ?Release@CWICBitmapWrapper@@WCA@EAAKXZ
 *     ?Release@CWICBitmapWrapper@@WIA@EAAKXZ
 * Callees:
 *     ?Release@CBitmapLock@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CSystemMemoryBitmap::Release(CBitmapLock *this)
{
  return CBitmapLock::Release(this);
}
