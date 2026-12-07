/*
 * XREFs of ?Release@CCachedImageProducer@@UEAAKXZ
 * Callers:
 *     ?Release@CCachedImageProducer@@WBA@EAAKXZ
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CCachedImageProducer::Release(volatile signed __int32 *this)
{
  return CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease(this);
}
