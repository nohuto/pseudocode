/*
 * XREFs of ??$MakeAndInitialize@VTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@V12@PEAUITabletModeController@@PEAVShellModeToggle@ShellMode@SystemSettings@@@Details@WRL@Microsoft@@YAJPEAPEAVTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@$$QEAPEAUITabletModeController@@$$QEAPEAVShellModeToggle@ShellMode@SystemSettings@@@Z @ 0x180108678
 * Callers:
 *     ??0ShellModeToggle@ShellMode@SystemSettings@@QEAA@XZ @ 0x180108914 (--0ShellModeToggle@ShellMode@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EE90 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x180057F1C (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180060DAC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?RuntimeClassInitialize@TabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@QEAAJPEAUITabletModeController@@PEAUITabletModeAvailabilityHandler@2@@Z @ 0x180109AEC (-RuntimeClassInitialize@TabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@QEAAJP.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener,TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener,ITabletModeController *,SystemSettings::ShellMode::ShellModeToggle *>(
        __int64 *a1,
        struct ITabletModeController **a2,
        _QWORD *a3)
{
  void *v6; // rax
  __int64 v7; // rbx
  int v8; // edi
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  void *v11; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = (__int64)v6;
  v11 = v6;
  if ( v6 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>((__int64)v6);
    *(_QWORD *)v7 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITabletModeAvailabilityChangeListener>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *(_QWORD *)v7 = &TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener::`vftable';
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_DWORD *)(v7 + 32) = 0;
    v10 = v7;
    v11 = 0LL;
    v8 = TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener::RuntimeClassInitialize(
           (TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener *)v7,
           *a2,
           (struct TabletModeAvailabilityEvents::ITabletModeAvailabilityHandler *)((*a3 + 240LL) & -(__int64)(*a3 != 0LL)));
    if ( v8 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      *a1 = v7;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      v8 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v11);
  return (unsigned int)v8;
}
