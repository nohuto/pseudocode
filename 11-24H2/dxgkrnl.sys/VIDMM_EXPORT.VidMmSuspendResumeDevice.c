/*
 * XREFs of ?VidMmSuspendResumeDevice@VIDMM_EXPORT@@QEAAXPEAVVIDMM_DEVICE@@_N1@Z
 * Callers:
 *     ?NotifyProcessFreeze@DXGDEVICE@@QEAAXXZ
 *     ?ResumeDevices@DXGK_VIRTUAL_GPU_PARAV@@QEAAXXZ
 *     ?SuspendDevices@DXGK_VIRTUAL_GPU_PARAV@@QEAAXXZ
 *     ?SuspendResumeEscapeAllDevices@DXGPROCESS@@QEAAXPEBVDXGADAPTER@@_N1@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall VIDMM_EXPORT::VidMmSuspendResumeDevice(
        VIDMM_EXPORT *this,
        struct VIDMM_DEVICE *a2,
        __int64 a3,
        char a4)
{
  char v4; // r10
  struct VIDMM_DEVICE *v5; // r11

  v4 = a3;
  v5 = a2;
  LOBYTE(a3) = a4;
  LOBYTE(a2) = v4;
  (*(void (__fastcall **)(struct VIDMM_DEVICE *, struct VIDMM_DEVICE *, __int64))(*((_QWORD *)this + 1) + 1064LL))(
    v5,
    a2,
    a3);
}
