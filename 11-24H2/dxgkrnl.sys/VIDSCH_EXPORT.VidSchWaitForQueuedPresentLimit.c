/*
 * XREFs of ?VidSchWaitForQueuedPresentLimit@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_DEVICE@@IE@Z
 * Callers:
 *     DxgkGetDeviceStateInternal
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDSCH_EXPORT::VidSchWaitForQueuedPresentLimit(
        VIDSCH_EXPORT *this,
        struct _VIDSCH_DEVICE *a2,
        __int64 a3,
        char a4)
{
  unsigned int v4; // r10d

  v4 = a3;
  LOBYTE(a3) = a4;
  return (*(__int64 (__fastcall **)(struct _VIDSCH_DEVICE *, _QWORD, __int64))(*((_QWORD *)this + 1) + 184LL))(
           a2,
           v4,
           a3);
}
