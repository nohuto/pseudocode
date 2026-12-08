/*
 * XREFs of ?GetStoreCortanaAumId@CortanaExperienceHelpers@@YA?AUhstring@winrt@@XZ
 * Callers:
 *     ?LaunchOrCloseAppAsync@CortanaStoreAppExperienceManager@@UEAAJXZ
 *     _lambda_668917084cb4c0da526c2ffad1d9f84c_::operator()
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CortanaStoreApp_AppNotFoundWithExpectedExtension@CortanaProactiveTelemetry@@SAXXZ
 *     ?Find@AppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@AEBW4AppExtensionOptions@2345@@Z
 *     ?IsTestAppConfiguredAsReplacement@Testing@CortanaExperienceHelpers@@YA_NXZ
 */

// Hidden C++ exception states: #wind=2
CortanaExperienceHelpers::Testing *__fastcall CortanaExperienceHelpers::GetStoreCortanaAumId(
        CortanaExperienceHelpers::Testing *a1,
        bool *a2)
{
  volatile signed __int32 **v3; // rax
  char v4; // di
  volatile signed __int32 *v5; // rbx
  __int64 v6; // rcx
  char v7; // di
  _BYTE v9[48]; // [rsp+28h] [rbp-30h] BYREF
  CortanaExperienceHelpers::Testing *v10; // [rsp+80h] [rbp+28h] BYREF
  volatile signed __int32 *v11; // [rsp+88h] [rbp+30h] BYREF
  RTL_SRWLOCK v12; // [rsp+90h] [rbp+38h] BYREF
  volatile signed __int32 *v13; // [rsp+98h] [rbp+40h] BYREF

  v10 = a1;
  if ( CortanaExperienceHelpers::Testing::IsTestAppConfiguredAsReplacement(a1, a2) )
  {
    winrt::hstring::hstring((winrt::hstring *)&v13, L"3242f7d9-db60-4380-a379-4205ea768bfc_zs4v8rx04ex0m!App");
    v3 = &v13;
    v4 = 9;
    v5 = v13;
  }
  else
  {
    LODWORD(v10) = 1;
    winrt::param::hstring::hstring((winrt::param::hstring *)v9, L"com.microsoft.windows.app.cortana");
    winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension::Find(
      (const struct winrt::param::hstring *)&v12,
      (const enum winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtensionOptions *)v9,
      (unsigned int *)&v10);
    if ( v12.Ptr )
    {
      winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
        &v12,
        &v11);
      v5 = v11;
    }
    else
    {
      CortanaProactiveTelemetry::CortanaStoreApp_AppNotFoundWithExpectedExtension(v6);
      v5 = 0LL;
      v11 = 0LL;
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v12);
    v3 = &v11;
    v4 = 50;
  }
  *v3 = 0LL;
  *(_QWORD *)a1 = v5;
  v7 = v4 | 4;
  if ( (v7 & 2) != 0 )
  {
    v7 &= ~2u;
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v11);
  }
  if ( (v7 & 1) != 0 )
  {
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v13);
  }
  return a1;
}
