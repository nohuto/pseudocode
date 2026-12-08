/*
 * XREFs of ??0CachedDataSource@@QEAA@_N0PEAUIAppViewDataSourceAdapter@@AEBUIVirtualDesktopController@Multitasking@ComposableShell@Internal@Windows@winrt@@AEBUIVirtualDesktopDataSource@34567@@Z
 * Callers:
 *     ??$make_unique@VCachedDataSource@@AEB_NAEA_NPEAUIAppViewDataSourceAdapter@@AEAUIVirtualDesktopController@Multitasking@ComposableShell@Internal@Windows@winrt@@AEAUIVirtualDesktopDataSource@45678@$0A@@std@@YA?AV?$unique_ptr@VCachedDataSource@@U?$default_delete@VCachedDataSource@@@std@@@0@AEB_NAEA_N$$QEAPEAUIAppViewDataSourceAdapter@@AEAUIVirtualDesktopController@Multitasking@ComposableShell@Internal@Windows@winrt@@AEAUIVirtualDesktopDataSource@45678@@Z
 * Callees:
 *     ??$convert_from_abi@UISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@@wil@@YA?AUISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@PEAUIUnknown@@@Z
 *     ??0?$ActivityBase@VXamlSwitcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$event_revoker@UISwitchItemDataView@Multitasking@ComposableShell@Internal@Windows@winrt@@$MP8type@?$abi@UISwitchItemDataView@Multitasking@ComposableShell@Internal@Windows@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BFI@AA@impl@winrt@@QEAA@XZ
 *     ??1CreateCachedData@XamlSwitcherTelemetry@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4?$event_revoker@UISwitchItemDataView@Multitasking@ComposableShell@Internal@Windows@winrt@@$MP8type@?$abi@UISwitchItemDataView@Multitasking@ComposableShell@Internal@Windows@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BFI@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?EvaluateItem@?$consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItemDataView@UISwitchItemDataView@Multitasking@ComposableShell@Internal@Windows@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UISwitchItemDataView@Multitasking@ComposableShell@Internal@Windows@winrt@@UIEvaluateItemEventArgs@23456@@Foundation@Windows@3@@Z
 *     ?HitTestResult@?$consume_WindowsUdk_UI_Shell_IWindowDraggingEventArgs@UIWindowDraggingEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?StartActivity@CreateCachedData@XamlSwitcherTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VXamlSwitcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetTaskGroupsDataSourceAdapter@@YA?AUTaskGroupDataSourceAdapter@TaskGroups@Shell@Internal@Windows@winrt@@PEAUIAppViewDataSourceAdapter@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_76d1f2626ede3eea74247fb28465c209_::__lambda_76d1f2626ede3eea74247fb28465c209_
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataView_winrt::Windows::Internal::ComposableShell::Multitasking::IEvaluateItemEventArgs_::TypedEventHandler_winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataView_winrt::Windows::Internal::ComposableShell::Multitasking::IEvaluateItemEventArgs___lambda_d61b288df26b99e0330e99e4b6525b65___
 */

// Hidden C++ exception states: #wind=10
CachedDataSource *__fastcall CachedDataSource::CachedDataSource(
        CachedDataSource *this,
        char a2,
        char a3,
        struct IAppViewDataSourceAdapter *a4,
        const struct winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopController *a5,
        const struct winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopDataSource *a6)
{
  char v9; // al
  __int64 *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  struct IUnknown *v13; // rax
  DWORD v14; // edx
  struct IUnknown *TaskGroupsDataSourceAdapter; // rax
  struct IUnknown *v16; // rax
  winrt::impl::implements_delegate_base *v17; // rsi
  winrt::impl::implements_delegate_base *v18; // rdi
  winrt::impl::implements_delegate_base *v19; // rbx
  __int64 v20; // r8
  __int64 *v21; // rax
  __int64 v23; // [rsp+20h] [rbp-E0h] BYREF
  struct IUnknown *v24; // [rsp+28h] [rbp-D8h] BYREF
  winrt::impl::implements_delegate_base *v25; // [rsp+30h] [rbp-D0h] BYREF
  winrt::impl::implements_delegate_base *v26; // [rsp+38h] [rbp-C8h] BYREF
  winrt::impl::implements_delegate_base *v27; // [rsp+40h] [rbp-C0h] BYREF
  winrt::impl::implements_delegate_base *v28; // [rsp+48h] [rbp-B8h] BYREF
  winrt::impl::implements_delegate_base *v29; // [rsp+50h] [rbp-B0h] BYREF
  winrt::impl::implements_delegate_base *v30[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v31[3]; // [rsp+68h] [rbp-98h] BYREF
  volatile signed __int32 *v32[42]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v30[1] = this;
  wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
    this,
    (struct IInspectable *)a4);
  if ( !a2 || !*(_QWORD *)a5 || (v9 = 1, !*(_QWORD *)a6) )
  {
    v9 = 0;
  }
  *((_BYTE *)this + 8) = v9;
  *((_BYTE *)this + 9) = a3;
  *((_OWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  wil::ActivityBase<XamlSwitcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<XamlSwitcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v32,
    (__int64)"CreateCachedData");
  v32[0] = (volatile signed __int32 *)&XamlSwitcherTelemetry::CreateCachedData::`vftable';
  XamlSwitcherTelemetry::CreateCachedData::StartActivity((XamlSwitcherTelemetry::CreateCachedData *)v32);
  v24 = 0LL;
  v10 = *(__int64 **)this;
  v11 = **(_QWORD **)this;
  v24 = 0LL;
  v12 = (*(__int64 (__fastcall **)(__int64 *, GUID *, struct IUnknown **))(v11 + 24))(
          v10,
          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
          &v24);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      100LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlalttabviewhost.cpp",
      (const char *)(unsigned int)v12,
      v23);
  }
  v13 = (struct IUnknown *)wil::convert_from_abi<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource>(
                             (winrt *)&v23,
                             v24);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 5, v13);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
  if ( *((_BYTE *)this + 9) )
  {
    TaskGroupsDataSourceAdapter = (struct IUnknown *)TryGetTaskGroupsDataSourceAdapter((winrt *)&v23, *(__int64 **)this);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 6, TaskGroupsDataSourceAdapter);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
  }
  if ( *((_BYTE *)this + 8) )
  {
    v16 = (struct IUnknown *)winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDraggingEventArgs<winrt::WindowsUdk::UI::Shell::IWindowDraggingEventArgs>::HitTestResult(
                               (__int64 *)this + 5,
                               &v23);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 4, v16);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
    v28 = *(winrt::impl::implements_delegate_base **)a5;
    v17 = v28;
    winrt::Windows::Foundation::IUnknown::add_ref(&v28);
    v29 = *(winrt::impl::implements_delegate_base **)a6;
    v18 = v29;
    winrt::Windows::Foundation::IUnknown::add_ref(&v29);
    v30[0] = *((winrt::impl::implements_delegate_base **)this + 6);
    v19 = v30[0];
    winrt::Windows::Foundation::IUnknown::add_ref(v30);
    v25 = v17;
    winrt::Windows::Foundation::IUnknown::add_ref(&v25);
    v26 = v18;
    winrt::Windows::Foundation::IUnknown::add_ref(&v26);
    v27 = v19;
    winrt::Windows::Foundation::IUnknown::add_ref(&v27);
    winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataView_winrt::Windows::Internal::ComposableShell::Multitasking::IEvaluateItemEventArgs_::TypedEventHandler_winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataView_winrt::Windows::Internal::ComposableShell::Multitasking::IEvaluateItemEventArgs___lambda_d61b288df26b99e0330e99e4b6525b65___(
      &v23,
      (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v25);
    v21 = winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItemDataView<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataView>::EvaluateItem(
            (__int64 **)this + 4,
            v31,
            v20,
            &v23);
    __4__event_revoker_UISwitchItemDataView_Multitasking_ComposableShell_Internal_Windows_winrt___MP8type___abi_UISwitchItemDataView_Multitasking_ComposableShell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BFI_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
      (__int64 *)this + 2,
      v21);
    __1__event_revoker_UISwitchItemDataView_Multitasking_ComposableShell_Internal_Windows_winrt___MP8type___abi_UISwitchItemDataView_Multitasking_ComposableShell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BFI_AA_impl_winrt__QEAA_XZ(v31);
    if ( v23 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v23);
    }
    lambda_76d1f2626ede3eea74247fb28465c209_::__lambda_76d1f2626ede3eea74247fb28465c209_((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v28);
  }
  wil::ActivityBase<XamlSwitcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (XamlSwitcherTelemetry::SwitchToSelectedItemAndDismiss *)v32,
    v14);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v24);
  XamlSwitcherTelemetry::CreateCachedData::~CreateCachedData(v32);
  return this;
}
