/*
 * XREFs of ??$MakeAndInitialize@VCBaseTrayFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAPEBG@Z
 * Callers:
 *     BaseTrayFlyoutExperienceManager_CreateInstance
 * Callees:
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VCBaseTrayFlyoutExperienceManager@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z
 *     ??0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VPWSLayoutPolicyManager@@@WRL@Microsoft@@QEAAXPEAVPWSLayoutPolicyManager@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBaseTrayFlyoutExperienceManager,IInspectable,IServiceProvider * &,unsigned short const * &>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  CBaseTrayFlyoutExperienceManager *v6; // rax
  CBaseTrayFlyoutExperienceManager *v8; // rax
  int v9; // ebx
  CBaseTrayFlyoutExperienceManager *v10; // [rsp+30h] [rbp+8h] BYREF
  void *v11; // [rsp+48h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = (CBaseTrayFlyoutExperienceManager *)operator new(496LL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v6;
  if ( !v6 )
  {
    return 2147942414LL;
  }
  v8 = CBaseTrayFlyoutExperienceManager::CBaseTrayFlyoutExperienceManager(v6);
  v10 = 0LL;
  Microsoft::WRL::ComPtr<PWSLayoutPolicyManager>::Attach((__int64 *)&v10, (__int64)v8);
  v11 = 0LL;
  v9 = (*(__int64 (__fastcall **)(CBaseTrayFlyoutExperienceManager *, _QWORD, _QWORD))(*(_QWORD *)v10 + 80LL))(
         v10,
         *a2,
         *a3);
  if ( v9 >= 0 )
  {
    v9 = Microsoft::WRL::ComPtr<CBaseTrayFlyoutExperienceManager>::CopyTo<IInspectable>(&v10, (__int64)a1);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v11);
  return (unsigned int)v9;
}
