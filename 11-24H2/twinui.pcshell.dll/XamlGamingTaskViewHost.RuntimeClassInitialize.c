/*
 * XREFs of ?RuntimeClassInitialize@XamlGamingTaskViewHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VXamlGamingTaskViewHost@@V1@AEBUXamlViewHostInitializeArgs@@@Details@WRL@Microsoft@@YAJPEAPEAVXamlGamingTaskViewHost@@AEBUXamlViewHostInitializeArgs@@@Z
 * Callees:
 *     ??$convert_from_abi@UISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@@wil@@YA?AUISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@PEAUIUnknown@@@Z
 *     ??$make_shared@VUnderlayInstance@@$$V@std@@YA?AV?$shared_ptr@VUnderlayInstance@@@0@XZ
 *     ??$no_await@UIAsyncAction@Foundation@Windows@winrt@@@xwil@@YA?AUfire_and_forget@winrt@@UIAsyncAction@Foundation@Windows@2@@Z
 *     ??$start@V?$tip_test@V?$merged_data@U_tip_GamingTaskViewShowTest@SwitcherTip@@U12@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_GamingTaskViewShowTest@SwitcherTip@@U12@@details@tip2@@@0@XZ
 *     ??0DesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@@QE$AAA@XZ
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_GamingTaskViewShowTest@SwitcherTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_GamingTaskViewShowTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_GamingTaskViewShowTest@SwitcherTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56387219@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60761441@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60761441@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?add@?$event@U?$delegate@$$V@winrt@@@winrt@@QEAA?AUevent_token@2@AEBU?$delegate@$$V@2@@Z
 *     ?AppViewDataSourceAdapter_CreateInstance@@YAJW4DesktopSwitcherDataSourceScopeOptions@@PEAUIApplicationViewCollection@@PEAUIApplicationViewIconLoader@@PEAUIImmersiveShellHookService@@PEAUIInspectable@@4PEAPEAUIAppViewDataSourceAdapter@@@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_GamingTaskViewShowTest@SwitcherTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_GamingTaskViewShowTest@SwitcherTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ
 *     ?reset@?$com_ptr_t@UIImmersiveAppCrusher@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall XamlGamingTaskViewHost::RuntimeClassInitialize(
        XamlGamingTaskViewHost *this,
        const struct XamlViewHostInitializeArgs *a2)
{
  volatile signed __int32 **v4; // rax
  volatile signed __int32 **v5; // rbx
  volatile signed __int32 *v6; // rax
  int inited; // eax
  __int64 **v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  void **v12; // r9
  CWin32ApplicationView *v13; // r14
  int Instance; // eax
  __int64 *v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  struct IUnknown *v18; // rax
  HSTRING_HEADER *v19; // rax
  char *v20; // rsi
  __int64 v21; // rcx
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v22; // rax
  RTL_SRWLOCK *v23; // rbx
  _DWORD *v24; // rax
  RTL_SRWLOCK *v25; // rbx
  _DWORD *v26; // rax
  int v28; // [rsp+20h] [rbp-69h]
  __int64 v29; // [rsp+40h] [rbp-49h] BYREF
  _QWORD v30[2]; // [rsp+48h] [rbp-41h] BYREF
  signed __int64 v31; // [rsp+58h] [rbp-31h] BYREF
  int v32; // [rsp+60h] [rbp-29h]
  __int64 v33; // [rsp+68h] [rbp-21h] BYREF
  std::_Ref_count_base *v34; // [rsp+70h] [rbp-19h]
  void **v35; // [rsp+80h] [rbp-9h] BYREF
  char v36[48]; // [rsp+88h] [rbp-1h] BYREF
  volatile signed __int32 *v37; // [rsp+B8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  struct IUnknown *v39; // [rsp+F0h] [rbp+67h] BYREF
  winrt::impl::implements_delegate_base *v40; // [rsp+100h] [rbp+77h] BYREF
  char v41; // [rsp+108h] [rbp+7Fh] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_56387219>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56387219>::GetImpl'::`2'::impl);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60761441>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60761441>::GetImpl'::`2'::impl) )
  {
    v4 = tip2::start<tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewShowTest,SwitcherTip::_tip_GamingTaskViewShowTest>>>((volatile signed __int32 **)&v40);
    wil::com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewShowTest,SwitcherTip::_tip_GamingTaskViewShowTest>,wil::err_returncode_policy>::operator=(
      (volatile signed __int32 **)this + 65,
      v4);
    wil::com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewShowTest,SwitcherTip::_tip_GamingTaskViewShowTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewShowTest,SwitcherTip::_tip_GamingTaskViewShowTest>,wil::err_returncode_policy>((volatile signed __int32 **)&v40);
    v5 = tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewShowTest,SwitcherTip::_tip_GamingTaskViewShowTest>>::ensure_data((volatile signed __int32 **)this + 65);
    v35 = &tip2::test_watcher<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewShowTest,SwitcherTip::_tip_GamingTaskViewShowTest>>::`vftable';
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v36,
      (struct wil::details::IFailureCallback *)&v35,
      0LL,
      1);
    v6 = *v5;
    v37 = v6;
    if ( v6 )
    {
      _InterlockedIncrement(v6 + 72);
    }
    tip2::test_watcher<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewShowTest,SwitcherTip::_tip_GamingTaskViewShowTest>>::~test_watcher<tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewShowTest,SwitcherTip::_tip_GamingTaskViewShowTest>>((__int64)&v35);
  }
  inited = CObjectWithThreadUseDetection::InitApartmentId((XamlGamingTaskViewHost *)((char *)this + 24));
  if ( inited < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      184LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlgamingtaskviewhost.cpp",
      (const char *)(unsigned int)inited,
      v28);
  }
  v31 = ((unsigned __int64)this + 24) & -(__int64)(this != 0LL);
  v32 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v31, 1);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 10, *(_QWORD *)a2);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 11, *((_QWORD *)a2 + 5));
  wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::operator=(
    (__int64 *)this + 67,
    *((IUnknown **)a2 + 3));
  wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::operator=(
    (__int64 *)this + 68,
    *((IUnknown **)a2 + 4));
  wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::operator=(
    (__int64 *)this + 69,
    *((IUnknown **)a2 + 8));
  v8 = (__int64 **)((char *)this + 560);
  wil::com_ptr_t<IImmersiveAppCrusher,wil::err_exception_policy>::reset((__int64 *)this + 70);
  v13 = (CWin32ApplicationView *)Windows::Internal::Shell::Multitasking::Desktop::DesktopThumbnailDevice::DesktopThumbnailDevice(
                                   v10,
                                   v9,
                                   v11,
                                   v12);
  v30[1] = v13;
  Instance = AppViewDataSourceAdapter_CreateInstance(1, *((_QWORD *)a2 + 2), 0LL, *((_QWORD *)a2 + 17));
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      201LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlgamingtaskviewhost.cpp",
      (const char *)(unsigned int)Instance,
      (int)v13);
  }
  __abi_winrt_ptr_dtor(v13);
  v39 = 0LL;
  v15 = *v8;
  v16 = **v8;
  v39 = 0LL;
  v17 = (*(__int64 (__fastcall **)(__int64 *, GUID *, struct IUnknown **))(v16 + 24))(
          v15,
          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
          &v39);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      204LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlgamingtaskviewhost.cpp",
      (const char *)(unsigned int)v17,
      (int)v13);
  }
  v18 = (struct IUnknown *)wil::convert_from_abi<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource>(
                             (winrt *)&v41,
                             v39);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 76, v18);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v41);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60761441>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60761441>::GetImpl'::`2'::impl) )
  {
    v19 = (HSTRING_HEADER *)std::make_shared<UnderlayInstance,>(&v33);
    v20 = (char *)this + 152;
    std::shared_ptr<KBViewInfo>::operator=((HSTRING_HEADER *)((char *)this + 152), v19);
    if ( v34 )
    {
      std::_Ref_count_base::_Decref(v34);
    }
    v21 = *(_QWORD *)v20 + 24LL + *(int *)(*(_QWORD *)(*(_QWORD *)v20 + 24LL) + 4LL);
    v22 = (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(*(__int64 (__fastcall **)(__int64, winrt::impl::implements_delegate_base **))(*(_QWORD *)v21 + 24LL))(
                                                                                                v21,
                                                                                                &v40);
    xwil::no_await<winrt::Windows::Foundation::IAsyncAction>(v22);
    v23 = *(RTL_SRWLOCK **)v20;
    v24 = operator new(24LL);
    v24[2] = 1;
    *((_QWORD *)v24 + 2) = this;
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *(_QWORD *)v24 = off_18093BE40;
    v40 = (winrt::impl::implements_delegate_base *)v24;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_60761441>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60761441>::GetImpl'::`2'::impl);
    winrt::event<winrt::delegate<>>::add(v23 + 25, (unsigned int *)&v29, &v40);
    *((_QWORD *)this + 21) = v29;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v40);
    v25 = *(RTL_SRWLOCK **)v20;
    v26 = operator new(24LL);
    v26[2] = 1;
    *((_QWORD *)v26 + 2) = this;
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *(_QWORD *)v26 = off_18093BE60;
    v40 = (winrt::impl::implements_delegate_base *)v26;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_60761441>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60761441>::GetImpl'::`2'::impl);
    winrt::event<winrt::delegate<>>::add(v25 + 28, (unsigned int *)v30, &v40);
    *((_QWORD *)this + 22) = v30[0];
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v40);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v39);
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v31);
  return 0LL;
}
