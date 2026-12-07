/*
 * XREFs of ?Release@CMappedTexture@@UEAAKXZ
 * Callers:
 *     ?Release@CBitmapLock@@WBA@EAAKXZ
 *     ?Release@CCompressedSourceBitmap@@WHI@EAAKXZ
 *     ?Release@CWICBitmapWrapper@@WBI@EAAKXZ
 *     ?Release@CWICBitmapWrapper@@WCA@EAAKXZ
 *     ?Release@CWICBitmapWrapper@@WIA@EAAKXZ
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapLock@@VCMilObjectDeleter@@@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CMappedTexture::Release(__int64 this)
{
  return CMILRefCountBaseT<IBitmapLock,CMilObjectDeleter>::InternalRelease(this);
}
