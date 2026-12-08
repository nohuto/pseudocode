/*
 * XREFs of ??R_lambda_c63df5938b5e32cbd3483994e088b3e3_@@QEAA@AEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@AEBUIInspectable@Foundation@67@@Z
 * Callers:
 *     ?Invoke@?$delegate@U?$TypedEventHandler@UAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@UIInspectable@Foundation@67@@Foundation@Windows@winrt@@V_lambda_c63df5938b5e32cbd3483994e088b3e3_@@@impl@winrt@@UEAAHPEAX0@Z
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@@1@XZ
 *     ??R?$_Func_class@_N$$V@std@@QEBA_NXZ
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Clipboard@?$consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics@UIKnownOnScreenInputUriSchemesStatics@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?close@?$test_data_control@V?$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?GetInstalledPackageVersion@LockScreenWidgetPackageHelperBase@@IEAA?AUPackageVersion@ApplicationModel@Windows@winrt@@AEBUhstring@5@@Z
 *     ?IsPackageInstalled@LockScreenWidgetPackageHelperBase@@IEAA_NAEBUhstring@winrt@@AEBUPackageVersion@ApplicationModel@Windows@3@@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?View@?$consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs@UIViewVisibilityChangedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 */

// Hidden C++ exception states: #wind=4
void __fastcall _lambda_c63df5938b5e32cbd3483994e088b3e3_::operator()(
        __int64 a1,
        __int64 *a2,
        volatile signed __int32 *a3)
{
  int v5; // ebx
  wil::details *v6; // rdi
  const struct winrt::hstring *v7; // rax
  LockScreenWidgetPackageHelperBase *v8; // rcx
  char IsPackageInstalled; // al
  volatile signed __int32 *v10; // rbx
  __int64 *v11; // rax
  void (__fastcall ***v12)(_QWORD, __int64 *, __int64 *); // rcx
  void *v13; // rdx
  wil::details **v14; // rax
  volatile signed __int32 *v15[2]; // [rsp+20h] [rbp-10h] BYREF
  volatile signed __int32 *v16; // [rsp+60h] [rbp+30h] BYREF
  volatile signed __int32 *v17; // [rsp+70h] [rbp+40h] BYREF
  __int64 v18; // [rsp+78h] [rbp+48h] BYREF

  v17 = a3;
  winrt::impl::consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics<winrt::WindowsUdk::ApplicationModel::OnScreenInput::IKnownOnScreenInputUriSchemesStatics>::Clipboard(
    a2,
    &v18);
  v5 = winrt::impl::consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs<winrt::WindowsUdk::UI::Shell::IViewVisibilityChangedEventArgs>::View(&v18);
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>>::operator->(
                 (volatile signed __int32 **)(a1 + 8),
                 (__int64 *)&v17)
            + 296) = v5;
  tip2::test_data_control<tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>>::~test_data_control<tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>>(&v17);
  v6 = 0LL;
  if ( *(_QWORD *)(a1 + 88) )
  {
    std::_Func_class<bool,>::operator()(a1 + 32, a2);
  }
  if ( v5 == 6 )
  {
    tip2::tip_test<tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>>::operator->(
      (volatile signed __int32 **)(a1 + 8),
      (__int64 *)&v16);
    v17 = 0LL;
    v7 = (const struct winrt::hstring *)winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
                                          (RTL_SRWLOCK *)a2,
                                          v15);
    IsPackageInstalled = LockScreenWidgetPackageHelperBase::IsPackageInstalled(
                           v8,
                           v7,
                           (const struct winrt::Windows::ApplicationModel::PackageVersion *)&v17);
    v10 = v16;
    *((_BYTE *)v16 + 272) = IsPackageInstalled;
    winrt::handle_type<winrt::impl::hstring_traits>::close(v15);
    v11 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
            (RTL_SRWLOCK *)a2,
            &v17);
    *(_QWORD *)(v10 + 75) = *LockScreenWidgetPackageHelperBase::GetInstalledPackageVersion(v12, v15, v11);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v17);
    tip2::test_data_control<tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>>::close(&v16);
    v14 = *(wil::details ***)(a1 + 16);
    if ( v14 )
    {
      v6 = *v14;
    }
    wil::details::SetEvent(v6, v13);
    tip2::test_data_control<tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>>::~test_data_control<tip2::details::merged_data<_tip_SettingsStoreAppInstallerTest,_tip_SettingsStoreAppInstallerTest>>(&v16);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
}
