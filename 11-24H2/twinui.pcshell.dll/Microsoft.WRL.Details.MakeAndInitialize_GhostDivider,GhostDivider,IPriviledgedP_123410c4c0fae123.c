/*
 * XREFs of ??$MakeAndInitialize@VGhostDivider@@V1@AEAPEAUIPriviledgedPositioner@@AEAPEAUIApplicationView@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUHWND__@@AEAW4GhostDividerPlacement@@AEAW4GhostDividerSize@@@Details@WRL@Microsoft@@YAJPEAPEAVGhostDivider@@AEAPEAUIPriviledgedPositioner@@AEAPEAUIApplicationView@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUHWND__@@AEAW4GhostDividerPlacement@@AEAW4GhostDividerSize@@@Z
 * Callers:
 *     ?GhostDivider_CreateInstance@@YAJPEAUIPriviledgedPositioner@@PEAUIApplicationView@@PEAUIImmersiveMonitorManager@@PEAUHWND__@@W4GhostDividerPlacement@@W4GhostDividerSize@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0GhostDivider@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalAddRef@?$ComPtr@VGhostDivider@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VGhostDivider@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@GhostDivider@@QEAAJPEAUIPriviledgedPositioner@@PEAUIApplicationView@@PEAUIImmersiveMonitorManager@@PEAUHWND__@@W4GhostDividerPlacement@@W4GhostDividerSize@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 Microsoft::WRL::Details::MakeAndInitialize<GhostDivider,GhostDivider,IPriviledgedPositioner * &,IApplicationView * &,IImmersiveMonitorManager * &,HWND__ * &,enum GhostDividerPlacement &,enum GhostDividerSize &>(
        volatile int **a1,
        __int64 *a2,
        __int64 *a3,
        ...)
{
  volatile int *v6; // rax
  volatile int *v8; // rsi
  volatile int *v9; // rdx
  int v10; // ebx
  __int64 v11; // [rsp+20h] [rbp-38h]
  void *v12; // [rsp+60h] [rbp+8h] BYREF
  volatile int *v13; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  __int64 v15; // [rsp+80h] [rbp+28h]
  unsigned int *v16; // [rsp+88h] [rbp+30h]
  int *v17; // [rsp+90h] [rbp+38h]
  va_list va1; // [rsp+98h] [rbp+40h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v13 = va_arg(va1, volatile int *);
  v15 = va_arg(va1, _QWORD);
  v16 = va_arg(va1, unsigned int *);
  v17 = va_arg(va1, int *);
  *a1 = 0LL;
  v6 = (volatile int *)operator new(112LL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v6;
  if ( !v6 )
  {
    return 2147942414LL;
  }
  v8 = (volatile int *)GhostDivider::GhostDivider((GhostDivider *)v6);
  v13 = v8;
  v12 = 0LL;
  v10 = GhostDivider::RuntimeClassInitialize((__int64)v8, *a2, *a3, *v16, v11, *v16, *v17);
  if ( v10 >= 0 )
  {
    Microsoft::WRL::ComPtr<GhostDivider>::InternalAddRef((__int64 *)va, v9);
    *a1 = v8;
    v10 = 0;
  }
  Microsoft::WRL::ComPtr<GhostDivider>::InternalRelease((volatile int **)va);
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v12);
  return (unsigned int)v10;
}
