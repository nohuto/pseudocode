/*
 * XREFs of ?Release@CSecondarySysmemBitmap@@UEAAKXZ
 * Callers:
 *     ?Release@CSecondarySysmemBitmap@@WBA@EAAKXZ
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@VID2DBitmapCacheSource@@VCMilObjectDeleter@@@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CSecondarySysmemBitmap::Release(volatile signed __int32 *this)
{
  return CMILRefCountBaseT<ID2DBitmapCacheSource,CMilObjectDeleter>::InternalRelease(this);
}
