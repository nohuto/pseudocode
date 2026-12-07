/*
 * XREFs of ?Release@CHolographicInteropTaskQueue@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CHolographicInteropTaskQueue::Release(CHolographicInteropTaskQueue *this)
{
  return CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release(this);
}
