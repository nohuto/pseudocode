/*
 * XREFs of ?OpenForCurrentUser@PackageCatalog@ApplicationModel@Windows@winrt@@SA@XZ
 * Callers:
 *     ??0AppBackupListener@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??0RemoteDesktopProviderPackageUninstallHandler@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?subscribe_to_services@ThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$call@P6A?AUPackageCatalog@ApplicationModel@Windows@winrt@@AEBUIPackageCatalogStatics@234@@Z@?$factory_cache_entry@UPackageCatalog@ApplicationModel@Windows@winrt@@UIPackageCatalogStatics@234@@impl@winrt@@QEAA?A_P$$QEAP6A?AUPackageCatalog@ApplicationModel@Windows@2@AEBUIPackageCatalogStatics@452@@Z@Z
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 */

// Hidden C++ exception states: #wind=1
__int64 (__fastcall ***__fastcall winrt::Windows::ApplicationModel::PackageCatalog::OpenForCurrentUser(
        __int64 (__fastcall ***a1)(__int64 a1, __int64 *a2, __int64 *a3)))(__int64 a1, __int64 *a2, __int64 *a3)
{
  const struct winrt::Windows::ApplicationModel::IPackageCatalogStatics *(__fastcall *v3)(const struct winrt::Windows::ApplicationModel::IPackageCatalogStatics *, __int64 *); // [rsp+48h] [rbp+10h] BYREF

  _InterlockedIncrement64(&qword_180946BE8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::ApplicationModel::PackageCatalog,winrt::Windows::ApplicationModel::IPackageCatalogStatics> )
  {
    winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
      (RTL_SRWLOCK *)&winrt::impl::factory_cache_entry_v<winrt::Windows::ApplicationModel::PackageCatalog,winrt::Windows::ApplicationModel::IPackageCatalogStatics>,
      a1);
    _InterlockedDecrement64(&qword_180946BE8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180946BE8);
    v3 = _lambda_a02d817213a1872483990d5857a507da_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::ApplicationModel::PackageCatalog,winrt::Windows::ApplicationModel::IPackageCatalogStatics>::call<winrt::Windows::ApplicationModel::PackageCatalog (*)(winrt::Windows::ApplicationModel::IPackageCatalogStatics const &)>(
      a1,
      (__int64)a1,
      (void (__fastcall **)(__int64, __int64 *))&v3);
  }
  return a1;
}
