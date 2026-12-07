/*
 * XREFs of ?SuspendDevices@DXGK_VIRTUAL_GPU_PARAV@@QEAAXXZ
 * Callers:
 *     ?VirtualGpuDriverEscape@DXGK_VIRTUAL_GPU_PARAV@@UEAAJPEAU_DXGK_VIRTUALGPUDRIVERESCAPE@@@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?VidMmSuspendResumeDevice@VIDMM_EXPORT@@QEAAXPEAVVIDMM_DEVICE@@_N1@Z
 */

void __fastcall DXGK_VIRTUAL_GPU_PARAV::SuspendDevices(DXGK_VIRTUAL_GPU_PARAV *this)
{
  volatile signed __int32 *v1; // rdi
  __int64 **v2; // rsi
  __int64 *i; // rbx
  __int64 v4; // r8

  v1 = (volatile signed __int32 *)((char *)this + 288);
  v2 = (__int64 **)((char *)this + 320);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)this + 36);
  for ( i = *v2; i != (__int64 *)v2; i = (__int64 *)*i )
  {
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(i + 39));
    if ( *((_DWORD *)i + 122) == 1 && !*((_BYTE *)i - 48) )
    {
      LOBYTE(v4) = *((_DWORD *)i + 122);
      VIDMM_EXPORT::VidMmSuspendResumeDevice(*(VIDMM_EXPORT **)(*(i - 13) + 760), (struct VIDMM_DEVICE *)i[84], v4, v4);
    }
    i[40] = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)i + 39, 0);
    KeLeaveCriticalRegion();
  }
  _InterlockedDecrement(v1 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v1, 0);
  KeLeaveCriticalRegion();
}
