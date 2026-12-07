/*
 * XREFs of ?Release@CHolographicFrameProcessor@@UEAAKXZ
 * Callers:
 *     ?Release@CHolographicExclusivePresentData@@W7EAAKXZ
 *     ?Release@CHolographicFrameProcessor@@WCA@EAAKXZ
 *     ?Release@CHolographicFrameProcessor@@WCI@EAAKXZ
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@VCMilObjectDeleter@@@@IEAAKXZ
 */

__int64 __fastcall CHolographicFrameProcessor::Release(CHolographicFrameProcessor *this)
{
  return CMILRefCountBaseT<IUnknown,CMilObjectDeleter>::InternalRelease((CHolographicFrameProcessor *)((char *)this + 8));
}
