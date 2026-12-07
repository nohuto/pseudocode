/*
 * XREFs of ?ShouldBackupPackage@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA_NAEAUPackageId@ApplicationModel@56@@Z
 * Callers:
 *     ?HandlePackageInstallEvent@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUPackageCatalog@ApplicationModel@56@UPackageInstallingEventArgs@856@@Z
 *     ?HandlePackageUninstallEvent@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUPackageCatalog@ApplicationModel@56@UPackageUninstallingEventArgs@856@@Z
 *     ?HandlePackageUpdateEvent@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUPackageCatalog@ApplicationModel@56@UPackageUpdatingEventArgs@856@@Z
 * Callees:
 *     ??$ActivateInstance@UPackageManager@Deployment@Management@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUPackageManager@Deployment@Management@23@XZ
 *     ??$call@P6A?AUPackageManager@Deployment@Management@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@Z@?$factory_cache_entry@UPackageManager@Deployment@Management@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?A_P$$QEAP6A?AUPackageManager@Deployment@Management@Windows@2@AEBUIActivationFactory@Foundation@62@@Z@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Current@?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UPackage@ApplicationModel@45@@impl@winrt@@QEBA@XZ
 *     ?Data@?$consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItem@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?FamilyName@?$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?FindPackagesForUserWithPackageTypes@?$consume_Windows_Management_Deployment_IPackageManager2@UPackageManager@Deployment@Management@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0AEBW4PackageTypes@Deployment@Management@Windows@3@@Z
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@_N@impl@winrt@@QEBA@XZ
 *     ?IsManagedByOrganization@?$consume_Windows_Internal_Shell_TouchKeyboard_ITapInvokeSetting@UITapInvokeSetting@TouchKeyboard@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=11
char __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::ShouldBackupPackage(
        winrt::Windows::Internal::Shell::implementation::AppBackupListener *this,
        struct winrt::Windows::ApplicationModel::PackageId *a2)
{
  void (__fastcall *v3)(__int64, __int64 *); // rdi
  __int64 *v4; // rax
  __int64 *v5; // rdx
  const WCHAR *v6; // rcx
  __int64 v7; // r9
  char result; // al
  __int64 v9; // rax
  const WCHAR *v10; // r8
  __int64 v11; // rdx
  signed __int64 v12; // r8
  char v13; // si
  void (__fastcall *v14)(__int64, __int64 *); // [rsp+30h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+38h] [rbp-A0h] BYREF
  volatile signed __int32 *v16; // [rsp+40h] [rbp-98h] BYREF
  volatile signed __int32 *v17[2]; // [rsp+48h] [rbp-90h] BYREF
  __int64 v18[3]; // [rsp+58h] [rbp-80h] BYREF
  volatile signed __int32 *v19[2]; // [rsp+70h] [rbp-68h] BYREF
  _QWORD v20[4]; // [rsp+80h] [rbp-58h] BYREF
  _QWORD v21[7]; // [rsp+A0h] [rbp-38h] BYREF
  __int64 (__fastcall *v22)(const struct winrt::Windows::Foundation::IActivationFactory *); // [rsp+E0h] [rbp+8h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, void *, __int64 *); // [rsp+F0h] [rbp+18h] BYREF
  __int64 v24; // [rsp+F8h] [rbp+20h] BYREF

  v22 = (__int64 (__fastcall *)(const struct winrt::Windows::Foundation::IActivationFactory *))this;
  try
  {
    v19[1] = (volatile signed __int32 *)&qword_180947148;
    _InterlockedIncrement64(&qword_180947148);
    if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Management::Deployment::PackageManager,winrt::Windows::Foundation::IActivationFactory> )
    {
      winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Management::Deployment::PackageManager>(
        &winrt::impl::factory_cache_entry_v<winrt::Windows::Management::Deployment::PackageManager,winrt::Windows::Foundation::IActivationFactory>,
        &v23);
      _InterlockedDecrement64(&qword_180947148);
    }
    else
    {
      _InterlockedDecrement64(&qword_180947148);
      v22 = _lambda_6fd1ee5d6179fa7e6cafc7c7248cd72e_::_lambda_invoker_cdecl_;
      winrt::impl::factory_cache_entry<winrt::Windows::Management::Deployment::PackageManager,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::Management::Deployment::PackageManager (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
        (__int64 (__fastcall ***)(__int64, __int64 *, __int64 *))this,
        (__int64)&v23,
        (void (__fastcall **)(__int64, __int64 *))&v22);
    }
    LODWORD(v22) = 1;
    v20[0] = *winrt::impl::consume_Windows_ApplicationModel_IPackageId<winrt::Windows::ApplicationModel::IPackageId>::FamilyName(
                (__int64 *)a2,
                &v16);
    v21[0] = 0LL;
    winrt::impl::consume_Windows_Management_Deployment_IPackageManager2<winrt::Windows::Management::Deployment::PackageManager>::FindPackagesForUserWithPackageTypes(
      &v23,
      &v15,
      v21,
      v20,
      (unsigned int *)&v22);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
    winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItem<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem>::Data(
      (__int64 *)a2,
      v17);
    winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
      &v15,
      &v14);
    if ( winrt::impl::consume_Windows_Internal_Shell_TouchKeyboard_ITapInvokeSetting<winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSetting>::IsManagedByOrganization((__int64 *)&v14) )
    {
      v3 = v14;
      v22 = (__int64 (__fastcall *)(const struct winrt::Windows::Foundation::IActivationFactory *))v14;
    }
    else
    {
      v3 = 0LL;
      v22 = 0LL;
      if ( v14 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v14);
      }
    }
    v16 = 0LL;
    while ( v3 )
    {
      winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::ApplicationModel::Package>,winrt::Windows::ApplicationModel::Package>::Current(
        (__int64 *)&v22,
        (winrt *)&v24);
      v4 = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
             &v24,
             v18);
      v5 = winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItem<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem>::Data(
             v4,
             v19);
      if ( v17[0] )
      {
        v6 = (const WCHAR *)*((_QWORD *)v17[0] + 2);
        v7 = *((unsigned int *)v17[0] + 1);
      }
      else
      {
        v6 = &pvData;
        v7 = 0LL;
      }
      v9 = *v5;
      if ( *v5 )
      {
        v10 = *(const WCHAR **)(v9 + 16);
        v11 = *(unsigned int *)(v9 + 4);
      }
      else
      {
        v10 = &pvData;
        v11 = 0LL;
      }
      if ( v11 == v7 )
      {
        v12 = (char *)v10 - (char *)v6;
        while ( v11 )
        {
          if ( *(const WCHAR *)((char *)v6 + v12) != *v6 )
          {
            goto LABEL_39;
          }
          --v11;
          ++v6;
        }
        v13 = 1;
      }
      else
      {
LABEL_39:
        v13 = 0;
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(v19);
      if ( v18[0] )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v18);
      }
      if ( v13 )
      {
        if ( v24 )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v24);
        }
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v22);
        winrt::handle_type<winrt::impl::hstring_traits>::close(v17);
        if ( v15 )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v15);
        }
        if ( v23 )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v23);
        }
        return 1;
      }
      if ( v24 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v24);
      }
      if ( !winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<bool>,bool>::GetResults((__int64 *)&v22) )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v22);
        v3 = 0LL;
        v22 = 0LL;
      }
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(v17);
    if ( v15 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v15);
    }
    if ( v23 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v23);
    }
    result = 0;
  }
  catch ( ... )
  {
    return 0;
  }
  return result;
}
