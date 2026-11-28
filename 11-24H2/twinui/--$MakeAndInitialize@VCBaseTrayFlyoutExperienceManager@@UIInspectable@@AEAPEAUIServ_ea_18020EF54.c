/*
 * XREFs of ??$MakeAndInitialize@VCBaseTrayFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAPEBG2@Z @ 0x18020EF54
 * Callers:
 *     BaseTrayFlyoutExperienceManager_CreateInstanceWithTest @ 0x180212F48 (BaseTrayFlyoutExperienceManager_CreateInstanceWithTest.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220E4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@QEAAXPEAVCMessageDialogHelper@@@Z @ 0x1800B973C (-Attach@-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@QEAAXPEAVCMessageDialogHelper@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@UIInitializeHostedWindowFactory@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x18014C228 (--$CopyTo@UIInspectable@@@-$ComPtr@UIInitializeHostedWindowFactory@@@WRL@Microsoft@@QEBAJPEAPEAU.c)
 *     ??0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z @ 0x18020F2DC (--0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBaseTrayFlyoutExperienceManager,IInspectable,IServiceProvider * &,unsigned short const * &,unsigned short const * &>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  void *v8; // rax
  int v9; // ebx
  CBaseTrayFlyoutExperienceManager *v10; // rax
  void *v12; // [rsp+30h] [rbp-18h] BYREF
  void *v13; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(0x1F0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v8;
  v13 = v8;
  if ( v8 )
  {
    v10 = CBaseTrayFlyoutExperienceManager::CBaseTrayFlyoutExperienceManager(
            (CBaseTrayFlyoutExperienceManager *)v8,
            56,
            57);
    v13 = 0LL;
    Microsoft::WRL::ComPtr<CMessageDialogHelper>::Attach((__int64 *)&v13, (__int64)v10);
    v12 = 0LL;
    v9 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v13 + 72LL))(v13, *a2, *a3, *a4);
    if ( v9 >= 0 )
      v9 = Microsoft::WRL::ComPtr<IInitializeHostedWindowFactory>::CopyTo<IInspectable>(&v13, (__int64)a1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v12);
  return (unsigned int)v9;
}
