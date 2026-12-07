/*
 * XREFs of ??$MakeAndInitialize@VVirtualDesktopSwitcherHost@@V1@AEBUXamlViewHostInitializeArgs@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopSwitcherHost@@AEBUXamlViewHostInitializeArgs@@@Z
 * Callers:
 *     ??$MakeAndInitializeOrThrow@VVirtualDesktopSwitcherHost@@AEBUXamlViewHostInitializeArgs@@@wil@@YA?AV?$ComPtr@VVirtualDesktopSwitcherHost@@@WRL@Microsoft@@AEBUXamlViewHostInitializeArgs@@@Z
 * Callees:
 *     ??0VirtualDesktopSwitcherHost@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@VirtualDesktopSwitcherHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopSwitcherHost,VirtualDesktopSwitcherHost,XamlViewHostInitializeArgs const &>(
        VirtualDesktopSwitcherHost **a1,
        const struct XamlViewHostInitializeArgs *a2)
{
  void *v4; // rax
  VirtualDesktopSwitcherHost *v6; // rbx
  int v7; // edi
  void *v8; // [rsp+40h] [rbp+8h] BYREF
  VirtualDesktopSwitcherHost *v9; // [rsp+50h] [rbp+18h] BYREF
  void *v10; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v4 = operator new(544LL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v4;
  v9 = (VirtualDesktopSwitcherHost *)v4;
  if ( !v4 )
  {
    return 2147942414LL;
  }
  v10 = v4;
  v6 = VirtualDesktopSwitcherHost::VirtualDesktopSwitcherHost((VirtualDesktopSwitcherHost *)v4);
  v9 = v6;
  v8 = 0LL;
  v7 = VirtualDesktopSwitcherHost::RuntimeClassInitialize(v6, a2);
  if ( v7 >= 0 )
  {
    if ( v6 )
    {
      (*(void (__fastcall **)(VirtualDesktopSwitcherHost *))(*(_QWORD *)v6 + 8LL))(v6);
    }
    *a1 = v6;
    v7 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v8);
  return (unsigned int)v7;
}
