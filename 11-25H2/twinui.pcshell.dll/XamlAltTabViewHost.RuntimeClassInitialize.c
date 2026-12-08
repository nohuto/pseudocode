/*
 * XREFs of ?RuntimeClassInitialize@XamlAltTabViewHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VXamlAltTabViewHost@@V1@AEBUXamlViewHostInitializeArgs@@@Details@WRL@Microsoft@@YAJPEAPEAVXamlAltTabViewHost@@AEBUXamlViewHostInitializeArgs@@@Z
 * Callees:
 *     ??$as@UISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$convert_from_abi@UIVirtualDesktopController@Multitasking@ComposableShell@Internal@Windows@winrt@@@wil@@YA?AUIVirtualDesktopController@Multitasking@ComposableShell@Internal@Windows@winrt@@PEAUIUnknown@@@Z
 *     ??$convert_from_abi@UIVirtualDesktopDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@@wil@@YA?AUIVirtualDesktopDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@PEAUIUnknown@@@Z
 *     ??$make_unique@VCachedDataSource@@AEB_NAEA_NPEAUIAppViewDataSourceAdapter@@AEAUIVirtualDesktopController@Multitasking@ComposableShell@Internal@Windows@winrt@@AEAUIVirtualDesktopDataSource@45678@$0A@@std@@YA?AV?$unique_ptr@VCachedDataSource@@U?$default_delete@VCachedDataSource@@@std@@@0@AEB_NAEA_N$$QEAPEAUIAppViewDataSourceAdapter@@AEAUIVirtualDesktopController@Multitasking@ComposableShell@Internal@Windows@winrt@@AEAUIVirtualDesktopDataSource@45678@@Z
 *     ??$WindowTabHostAltTabInvoked@I@WindowTabHostTelemetry@@SAX$$QEAI@Z
 *     ??0DesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@@QE$AAA@XZ
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??0XamlAltTabViewController@@QE$AAA@PEAUIAltTabViewHost@@PEAUIAppViewDataSourceAdapter@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewManager@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCachedDataSource@@U?$default_delete@VCachedDataSource@@@std@@@std@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??R?$default_delete@VCachedDataSource@@@std@@QEBAXPEAVCachedDataSource@@@Z
 *     ?__abi_winrt_ptr_assign@@YAPEAXPEAPEAXPE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?AppViewDataSourceAdapter_CreateInstance@@YAJW4DesktopSwitcherDataSourceScopeOptions@@PEAUIApplicationViewCollection@@PEAUIApplicationViewIconLoader@@PEAUIImmersiveShellHookService@@PEAUIInspectable@@4PEAPEAUIAppViewDataSourceAdapter@@@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_AltTabShowTest@SwitcherTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_AltTabShowTest@SwitcherTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ
 *     ?IsTaskGroupSettingEnabled@@YA_NPEAUIImmersiveSettingsCache@@@Z
 *     ?NumTabItems@AppViewDataSourceAdapter@@UEAAIXZ
 *     ?ReevaluateItems@CachedDataSource@@QEAAXXZ
 *     ?Release@?$merged_data@U_tip_AltTabShowTest@SwitcherTip@@U12@@details@tip2@@AEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$com_ptr_t@UIMMNotificationClient@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall XamlAltTabViewHost::RuntimeClassInitialize(
        XamlAltTabViewHost *this,
        const struct XamlViewHostInitializeArgs *a2)
{
  volatile signed __int32 **v4; // rax
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rcx
  int inited; // eax
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rcx
  int v11; // eax
  char v12; // bl
  char v13; // al
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  char v17; // di
  CachedDataSource *v18; // rcx
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  void **v23; // r9
  CWin32ApplicationView *v24; // rdi
  int Instance; // eax
  struct IUnknown *v26; // rdx
  winrt *v27; // rax
  char v28; // bl
  CWin32ApplicationView *v29; // rcx
  struct IUnknown *v30; // rdx
  winrt *v31; // rax
  char v32; // bl
  __int64 v33; // rcx
  CachedDataSource **v34; // rax
  CachedDataSource *v35; // rcx
  CachedDataSource *v36; // rdx
  unsigned __int64 v37; // rdx
  AppViewDataSourceAdapter *v38; // rdi
  __int64 (__fastcall *v39)(AppViewDataSourceAdapter *, unsigned __int64); // rax
  int v40; // eax
  CWin32ApplicationView *v41; // rbx
  int v43; // [rsp+20h] [rbp-79h]
  struct IAppViewDataSourceAdapter *v44; // [rsp+40h] [rbp-59h] BYREF
  __int64 v45; // [rsp+48h] [rbp-51h] BYREF
  CWin32ApplicationView *v46; // [rsp+50h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-41h] BYREF
  struct IAppViewDataSourceAdapter *v48; // [rsp+60h] [rbp-39h] BYREF
  char v49[8]; // [rsp+68h] [rbp-31h] BYREF
  char v50[8]; // [rsp+70h] [rbp-29h] BYREF
  __int128 v51; // [rsp+78h] [rbp-21h] BYREF
  void **v52; // [rsp+88h] [rbp-11h] BYREF
  _BYTE v53[48]; // [rsp+90h] [rbp-9h] BYREF
  volatile signed __int32 *v54; // [rsp+C0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  __int64 v56; // [rsp+100h] [rbp+67h] BYREF
  AppViewDataSourceAdapter *v57; // [rsp+110h] [rbp+77h] BYREF
  winrt::impl::implements_delegate_base *v58; // [rsp+118h] [rbp+7Fh] BYREF

  LODWORD(v56) = 0;
  pv = 0LL;
  v4 = tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_AltTabShowTest,SwitcherTip::_tip_AltTabShowTest>>::ensure_data((volatile signed __int32 **)&pv);
  tip2::details::shared_data<0,0,0>::start((__int64)(*v4 + 2), &v51);
  v52 = &tip2::test_watcher<tip2::details::merged_data<SwitcherTip::_tip_AltTabShowTest,SwitcherTip::_tip_AltTabShowTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v53,
    (struct wil::details::IFailureCallback *)&v52,
    0LL,
    1);
  v5 = (volatile signed __int32 *)pv;
  v54 = (volatile signed __int32 *)pv;
  if ( pv )
  {
    _InterlockedIncrement((volatile signed __int32 *)pv + 70);
    v5 = v54;
    if ( pv )
    {
      tip2::details::merged_data<SwitcherTip::_tip_AltTabShowTest,SwitcherTip::_tip_AltTabShowTest>::Release((volatile signed __int32 *)pv);
      v5 = v54;
    }
  }
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 64);
  *((_QWORD *)this + 64) = v5;
  if ( v5 )
  {
    _InterlockedIncrement(v5 + 70);
    v5 = v54;
  }
  if ( v6 )
  {
    tip2::details::merged_data<SwitcherTip::_tip_AltTabShowTest,SwitcherTip::_tip_AltTabShowTest>::Release(v6);
    v5 = v54;
  }
  if ( v5 )
  {
    tip2::details::merged_data<SwitcherTip::_tip_AltTabShowTest,SwitcherTip::_tip_AltTabShowTest>::Release(v5);
  }
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v53);
  inited = CObjectWithThreadUseDetection::InitApartmentId((XamlAltTabViewHost *)((char *)this + 24));
  if ( inited < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      273LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlalttabviewhost.cpp",
      (const char *)(unsigned int)inited,
      v43);
  }
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 10, *(_QWORD *)a2);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 11, *((_QWORD *)a2 + 5));
  v8 = *((_QWORD *)a2 + 16);
  v9 = *((_QWORD *)this + 18);
  *((_QWORD *)this + 18) = v8;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  }
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 66, *((_QWORD *)a2 + 14));
  v10 = *((_QWORD *)a2 + 15);
  LODWORD(v56) = 1;
  v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, 9LL, &v56);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      506LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlalttabviewhost.cpp",
      (const char *)(unsigned int)v11,
      v43);
  }
  v12 = (_DWORD)v56 != 0;
  LOBYTE(v57) = (_DWORD)v56 != 0;
  v13 = IsTaskGroupSettingEnabled(*((struct IImmersiveSettingsCache **)a2 + 15));
  v17 = v13;
  LOBYTE(v56) = v13;
  v18 = XamlAltTabViewHost::s_cachedDataSource;
  if ( !XamlAltTabViewHost::s_cachedDataSource
    || v12 != *((_BYTE *)XamlAltTabViewHost::s_cachedDataSource + 8)
    || v13 != *((_BYTE *)XamlAltTabViewHost::s_cachedDataSource + 9) )
  {
    v44 = 0LL;
    LOBYTE(v15) = 3;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
      1u,
      v15,
      v16);
    v19 = 11;
    if ( v17 )
    {
      v19 = 15;
    }
    wil::com_ptr_t<IMMNotificationClient,wil::err_exception_policy>::reset((__int64 *)&v44);
    v46 = 0LL;
    v24 = (CWin32ApplicationView *)Windows::Internal::Shell::Multitasking::Desktop::DesktopThumbnailDevice::DesktopThumbnailDevice(
                                     v21,
                                     v20,
                                     v22,
                                     v23);
    v46 = v24;
    Instance = AppViewDataSourceAdapter_CreateInstance(v19, *((_QWORD *)a2 + 2), 0LL, *((_QWORD *)a2 + 17));
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        304LL,
        (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlalttabviewhost.cpp",
        (const char *)(unsigned int)Instance,
        (int)v24);
    }
    __abi_winrt_ptr_dtor(v24);
    v26 = (struct IUnknown *)*((_QWORD *)a2 + 10);
    if ( v26 )
    {
      v27 = wil::convert_from_abi<winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopDataSource>(
              (winrt *)v49,
              v26);
      v28 = 1;
      v29 = *(CWin32ApplicationView **)v27;
    }
    else
    {
      v27 = (winrt *)&v45;
      v28 = 2;
      v29 = 0LL;
    }
    *(_QWORD *)v27 = 0LL;
    v46 = v29;
    if ( (v28 & 2) != 0 )
    {
      v28 &= ~2u;
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v45);
    }
    if ( (v28 & 1) != 0 )
    {
      v28 &= ~1u;
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v49);
    }
    v30 = (struct IUnknown *)*((_QWORD *)a2 + 11);
    if ( v30 )
    {
      v31 = wil::convert_from_abi<winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopController>(
              (winrt *)v50,
              v30);
      v32 = v28 | 4;
      v33 = *(_QWORD *)v31;
    }
    else
    {
      v31 = (winrt *)&v48;
      v32 = v28 | 8;
      v33 = 0LL;
    }
    *(_QWORD *)v31 = 0LL;
    v45 = v33;
    if ( (v32 & 8) != 0 )
    {
      v32 &= ~8u;
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v48);
    }
    if ( (v32 & 4) != 0 )
    {
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v50);
    }
    v48 = v44;
    v34 = std::make_unique<CachedDataSource,bool const &,bool &,IAppViewDataSourceAdapter *,winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopController &,winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopDataSource &,0>(
            (CachedDataSource **)&v51,
            (char *)&v57,
            (char *)&v56,
            &v48,
            (struct winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopController *)&v45,
            (struct winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopDataSource *)&v46);
    v35 = *v34;
    *v34 = 0LL;
    v36 = XamlAltTabViewHost::s_cachedDataSource;
    XamlAltTabViewHost::s_cachedDataSource = v35;
    if ( v36 )
    {
      std::default_delete<CachedDataSource>::operator()((__int64)v35, v36);
    }
    std::unique_ptr<CachedDataSource>::~unique_ptr<CachedDataSource>((CachedDataSource **)&v51);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v45);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v46);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v44);
    v18 = XamlAltTabViewHost::s_cachedDataSource;
  }
  CachedDataSource::ReevaluateItems(v18, v14);
  if ( *((_QWORD *)XamlAltTabViewHost::s_cachedDataSource + 4) )
  {
    winrt::Windows::Foundation::IUnknown::as<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource>(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))XamlAltTabViewHost::s_cachedDataSource + 4,
      &v58);
  }
  else
  {
    v58 = (winrt::impl::implements_delegate_base *)*((_QWORD *)XamlAltTabViewHost::s_cachedDataSource + 5);
    winrt::Windows::Foundation::IUnknown::add_ref(&v58);
  }
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 19, (__int64 *)&v58);
  if ( v58 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v58);
  }
  v38 = *(AppViewDataSourceAdapter **)XamlAltTabViewHost::s_cachedDataSource;
  v57 = v38;
  if ( v38 )
  {
    (*(void (__fastcall **)(AppViewDataSourceAdapter *))(*(_QWORD *)v38 + 8LL))(v38);
  }
  v39 = *(__int64 (__fastcall **)(AppViewDataSourceAdapter *, unsigned __int64))(*(_QWORD *)v38 + 72LL);
  if ( v39 == AppViewDataSourceAdapter::NumTabItems )
  {
    v40 = AppViewDataSourceAdapter::NumTabItems(v38, v37);
  }
  else
  {
    v40 = ((__int64 (__fastcall *)(AppViewDataSourceAdapter *))v39)(v38);
  }
  LODWORD(v56) = v40;
  WindowTabHostTelemetry::WindowTabHostAltTabInvoked<unsigned int>((int *)&v56);
  v56 = Platform::Details::Heap::Allocate(128LL, 360LL);
  v41 = (CWin32ApplicationView *)XamlAltTabViewController::XamlAltTabViewController(
                                   v56,
                                   (__int64)this,
                                   (__int64)v38,
                                   *((_QWORD *)a2 + 3),
                                   *((_QWORD *)a2 + 4),
                                   *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64))this + 10));
  v56 = (__int64)v41;
  __abi_winrt_ptr_assign((_QWORD *)this + 17, (__int64)v41);
  __abi_winrt_ptr_dtor(v41);
  if ( v38 )
  {
    (*(void (__fastcall **)(AppViewDataSourceAdapter *))(*(_QWORD *)v38 + 16LL))(v38);
  }
  return 0LL;
}
