/*
 * XREFs of ?GetSearchAppAUMID@CUndockedSearchAppExperienceManagerConfig@@UEAA?AUhstring@winrt@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53852258@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61066483@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FullTrustUndockedSearchApp_Master@@@details@wil@@QEAA_NXZ
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Find@AppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@AEBW4AppExtensionOptions@2345@@Z
 *     ?GetSearchAUMID@SearchAppIdentity@Search@Windows@@SAPEBGXZ
 */

// Hidden C++ exception states: #wind=10
volatile signed __int32 **__fastcall CUndockedSearchAppExperienceManagerConfig::GetSearchAppAUMID(
        __int64 a1,
        volatile signed __int32 **a2)
{
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v3; // rcx
  const unsigned __int16 *SearchAUMID; // rax
  volatile signed __int32 **v5; // rax
  char v6; // di
  volatile signed __int32 *v7; // rsi
  volatile signed __int32 *v8; // rax
  const unsigned __int16 *v9; // rax
  volatile signed __int32 *v11; // [rsp+40h] [rbp-19h] BYREF
  __int64 v12; // [rsp+48h] [rbp-11h] BYREF
  volatile signed __int32 *v13; // [rsp+50h] [rbp-9h] BYREF
  DWORD pcbData[2]; // [rsp+58h] [rbp-1h] BYREF
  volatile signed __int32 *v15; // [rsp+60h] [rbp+7h] BYREF
  volatile signed __int32 *v16; // [rsp+68h] [rbp+Fh] BYREF
  volatile signed __int32 *v17; // [rsp+70h] [rbp+17h] BYREF
  _QWORD v18[7]; // [rsp+78h] [rbp+1Fh] BYREF
  unsigned int pvData; // [rsp+D0h] [rbp+77h] BYREF
  volatile signed __int32 *v20; // [rsp+D8h] [rbp+7Fh] BYREF

  pcbData[1] = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FullTrustUndockedSearchApp_Master>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FullTrustUndockedSearchApp_Master>::GetImpl'::`2'::impl)
    && wil::details::FeatureImpl<__WilFeatureTraits_Feature_61066483>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61066483>::GetImpl'::`2'::impl) )
  {
    pvData = 1;
    v18[0] = *(_QWORD *)winrt::hstring::hstring((winrt::hstring *)&v11, L"com.microsoft.windows.app.searchMI");
    winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension::Find(
      (const struct winrt::param::hstring *)&v20,
      (const enum winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtensionOptions *)v18,
      &pvData);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v11);
    if ( v20 )
    {
      winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
        (__int64 *)&v20,
        a2);
    }
    else
    {
      SearchAUMID = Windows::Search::SearchAppIdentity::GetSearchAUMID();
      winrt::hstring::hstring((winrt::hstring *)a2, SearchAUMID);
    }
    v3 = (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20;
  }
  else
  {
    LODWORD(v20) = 1;
    v18[0] = *(_QWORD *)winrt::hstring::hstring((winrt::hstring *)&v11, L"com.microsoft.windows.app.search");
    winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension::Find(
      (const struct winrt::param::hstring *)&v12,
      (const enum winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtensionOptions *)v18,
      (unsigned int *)&v20);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v11);
    if ( !v12 )
    {
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v12);
      v9 = Windows::Search::SearchAppIdentity::GetSearchAUMID();
      winrt::hstring::hstring((winrt::hstring *)a2, v9);
      return a2;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_53852258>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_53852258>::GetImpl'::`2'::impl) )
    {
      winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
        &v12,
        &v13);
      LODWORD(v20) = 1;
      v18[0] = *(_QWORD *)winrt::hstring::hstring((winrt::hstring *)&v15, L"com.microsoft.windows.app.searchMI");
      winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension::Find(
        (const struct winrt::param::hstring *)&v11,
        (const enum winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtensionOptions *)v18,
        (unsigned int *)&v20);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
      if ( v11 )
      {
        v5 = (volatile signed __int32 **)winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
                                           (__int64 *)&v11,
                                           &v17);
        v6 = 2;
      }
      else
      {
        v5 = (volatile signed __int32 **)winrt::hstring::hstring(
                                           (winrt::hstring *)&v16,
                                           (const struct winrt::hstring *)&v13);
        v6 = 4;
      }
      v7 = *v5;
      *v5 = 0LL;
      v20 = v7;
      if ( (v6 & 4) != 0 )
      {
        v6 &= ~4u;
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
      }
      if ( (v6 & 2) != 0 )
      {
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v17);
      }
      pvData = 0;
      pcbData[0] = 4;
      if ( RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\SearchSettings",
             L"LaunchLowILNextTime",
             0x10u,
             0LL,
             &pvData,
             pcbData)
        || pvData != 1 )
      {
        v20 = 0LL;
        *a2 = v7;
      }
      else
      {
        v8 = v13;
        v13 = 0LL;
        *a2 = v8;
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v20);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v11);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v13);
    }
    else
    {
      winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
        &v12,
        a2);
    }
    v3 = (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v12;
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(v3);
  return a2;
}
