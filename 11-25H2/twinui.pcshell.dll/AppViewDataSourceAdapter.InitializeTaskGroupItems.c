/*
 * XREFs of ?InitializeTaskGroupItems@AppViewDataSourceAdapter@@AEAAXXZ
 * Callers:
 *     ?RuntimeClassInitialize@AppViewDataSourceAdapter@@QEAAJW4DesktopSwitcherDataSourceScopeOptions@@PEAUIApplicationViewCollection@@PEAUIApplicationViewIconLoader@@PEAUIImmersiveShellHookService@@PEAUIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@@AEBUIWindowTabExtension@9UI@Internal@Windows@winrt@@@Z
 * Callees:
 *     ??$call_factory_cast@P6A?AUTaskGroupDataModel@TaskGroups@Shell@Internal@Windows@winrt@@AEBUITaskGroupDataModelStatics@23456@@ZU123456@U723456@V_lambda_ca8bd2610b0f0373fab456524c49e747_@@@impl@winrt@@YA?A_P$$QEAV_lambda_ca8bd2610b0f0373fab456524c49e747_@@@Z
 *     ??$com_weak_query_failfast@PEAVAppViewDataSourceAdapter@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@0@$$QEAPEAVAppViewDataSourceAdapter@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$event_revoker@UISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@$MP8type@?$abi@UISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BFA@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??D?$fast_iterator@U?$IVectorView@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@impl@winrt@@QEBA?AUISwitchItem@Multitasking@ComposableShell@Internal@Windows@2@XZ
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?get@?$weak_ref@UISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@@winrt@@QEBA@XZ
 *     ?GetNetworkConnectivityLevel@?$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConnectionProfile@Connectivity@Networking@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetTaskGroupProvider@TaskGroupProvider@TaskGroups@Shell@Internal@Windows@winrt@@SA@XZ
 *     ?GuidedSnapAssistCompletedEvent@?$consume_Windows_Internal_Shell_WindowSnapping_IGuidedSnapAssistController@UIGuidedSnapAssistController@WindowSnapping@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UIGuidedSnapAssistController@WindowSnapping@Shell@Internal@Windows@winrt@@UGuidedSnapAssistCompletedArgs@23456@@Foundation@Windows@3@@Z
 *     ?HandleTaskGroupSwitchItemAdded@AppViewDataSourceAdapter@@AEAAXAEBUISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@@Z
 *     ?revoke_impl@?$event_revoker@UIDesktopWindowXamlSource@Hosting@Xaml@UI@Windows@winrt@@$MP8type@?$abi@UIDesktopWindowXamlSource@Hosting@Xaml@UI@Windows@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BFA@AA@impl@winrt@@AEAAXUIDesktopWindowXamlSource@Hosting@Xaml@UI@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11
void __fastcall AppViewDataSourceAdapter::InitializeTaskGroupItems(AppViewDataSourceAdapter *this)
{
  __int64 *v1; // rsi
  __int64 (__fastcall ***v2)(_QWORD, _QWORD, _QWORD); // rbx
  signed int v3; // eax
  __int64 *v4; // r14
  __int64 *v5; // rax
  int v6; // ebx
  int NetworkConnectivityLevel; // r15d
  __int64 (__fastcall ****v8)(__int64, const wchar_t *, __int64 *); // rbx
  __int64 *v9; // rax
  __int64 v10; // rcx
  _DWORD *v11; // rax
  AppViewDataSourceAdapter *v12; // rcx
  __int64 v13; // r8
  __int64 *v14; // rax
  __int64 *v15; // rax
  const char *v16; // r9
  __int64 v17[2]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v18; // [rsp+30h] [rbp-88h] BYREF
  __int64 (__fastcall **v19)(__int64, __int64 *, __int64 *); // [rsp+38h] [rbp-80h] BYREF
  __int64 v20; // [rsp+40h] [rbp-78h] BYREF
  __int64 v21; // [rsp+48h] [rbp-70h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, void *, __int64 *); // [rsp+50h] [rbp-68h] BYREF
  __int64 v23; // [rsp+58h] [rbp-60h] BYREF
  __int64 *v24; // [rsp+60h] [rbp-58h] BYREF
  __int64 *v25; // [rsp+68h] [rbp-50h] BYREF
  int v26; // [rsp+70h] [rbp-48h]
  unsigned int v27; // [rsp+78h] [rbp-40h] BYREF
  __int128 v28; // [rsp+80h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  AppViewDataSourceAdapter *v30; // [rsp+C0h] [rbp+8h] BYREF
  const wchar_t *v31; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v32; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v33; // [rsp+D8h] [rbp+20h] BYREF

  v30 = this;
  v1 = (__int64 *)this;
  winrt::impl::call_factory_cast<winrt::Windows::Internal::Shell::TaskGroups::TaskGroupDataModel (*)(winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataModelStatics const &),winrt::Windows::Internal::Shell::TaskGroups::TaskGroupDataModel,winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataModelStatics,_lambda_ca8bd2610b0f0373fab456524c49e747_>(&v18);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(v1 + 27, &v18);
  if ( v18 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v18);
  }
  winrt::Windows::Internal::Shell::TaskGroups::TaskGroupProvider::GetTaskGroupProvider(&v19);
  winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
    (__int64 *)&v19,
    &v22);
  v2 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v22;
  if ( v22 )
  {
    v20 = 0LL;
    v27 = 0;
    v28 = 0LL;
    v3 = (**v22)(
           v22,
           &winrt::impl::guid_v<winrt::Windows::Internal::ComposableShell::Multitasking::IDataSourceAdapter>,
           &v20);
    winrt::check_hresult((signed int *)&v32, v3, &v27);
    v21 = v20;
    v4 = v1 + 28;
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(v1 + 28, &v21);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v21);
  }
  else
  {
    v4 = v1 + 28;
  }
  v24 = v4;
  if ( v2 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v22);
  }
  v5 = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
         v4,
         &v23);
  winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
    v5,
    &v33);
  if ( v23 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v23);
  }
  v25 = &v33;
  v6 = 0;
  v26 = 0;
  NetworkConnectivityLevel = winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetNetworkConnectivityLevel(&v33);
  LODWORD(v31) = NetworkConnectivityLevel;
  while ( v6 != NetworkConnectivityLevel )
  {
    winrt::impl::fast_iterator<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem>>::operator*(
      (__int64)&v25,
      (winrt *)v17);
    try
    {
      AppViewDataSourceAdapter::HandleTaskGroupSwitchItemAdded(
        (AppViewDataSourceAdapter *)v1,
        (const struct winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem *)v17);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x1B4,
        (unsigned int)"pcshell\\twinui\\appviewdatasource\\lib\\appviewdatasourceadapter.cpp",
        v16);
      v1 = (__int64 *)v30;
      v6 = v26;
      v4 = v24;
      NetworkConnectivityLevel = (int)v31;
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v17);
    v26 = ++v6;
  }
  if ( v33 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v33);
  }
  v8 = (__int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *))winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
                                                                         v4,
                                                                         &v32);
  v31 = (const wchar_t *)v1;
  v9 = wil::com_weak_query_failfast<AppViewDataSourceAdapter *>(&v33, (__int64 *)&v31);
  v10 = *v9;
  *v9 = 0LL;
  v30 = (AppViewDataSourceAdapter *)v10;
  v31 = (const wchar_t *)&v30;
  v11 = operator new(24LL);
  v11[2] = 1;
  v12 = v30;
  v30 = 0LL;
  *((_QWORD *)v11 + 2) = v12;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v11 = off_180797630;
  v31 = (const wchar_t *)v11;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v30);
  v14 = winrt::impl::consume_Windows_Internal_Shell_WindowSnapping_IGuidedSnapAssistController<winrt::Windows::Internal::Shell::WindowSnapping::IGuidedSnapAssistController>::GuidedSnapAssistCompletedEvent(
          v8,
          v17,
          v13,
          &v31);
  __4__event_revoker_UISwitchItemDataSource_Multitasking_ComposableShell_Internal_Windows_winrt___MP8type___abi_UISwitchItemDataSource_Multitasking_ComposableShell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BFA_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
    v1 + 29,
    v14);
  if ( v17[0] )
  {
    v15 = winrt::weak_ref<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource>::get(
            v17,
            &v24);
    _revoke_impl___event_revoker_UIDesktopWindowXamlSource_Hosting_Xaml_UI_Windows_winrt___MP8type___abi_UIDesktopWindowXamlSource_Hosting_Xaml_UI_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BFA_AA_impl_winrt__AEAAXUIDesktopWindowXamlSource_Hosting_Xaml_UI_Windows_3__Z(
      (__int64)v17,
      v15);
    if ( v17[0] )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v17);
    }
  }
  winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v31);
  if ( v33 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  if ( v32 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v32);
  }
  if ( v19 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v19);
  }
}
