/*
 * XREFs of ?ShouldInstallDefaultWebSearchProvider@UndockedSearchAppExperienceManager@@AEAA_NXZ
 * Callers:
 *     ?TryInstallDefaultWebSearchProvider@UndockedSearchAppExperienceManager@@AEAAXW4InstallTrigger@@@Z
 * Callees:
 *     ??$call@P6A?AUSearchPolicySettings@SearchSettings@UserProfile@System@WindowsUdk@winrt@@AEBUISearchPolicySettingsStatics@23456@@Z@?$factory_cache_entry@USearchPolicySettings@SearchSettings@UserProfile@System@WindowsUdk@winrt@@UISearchPolicySettingsStatics@23456@@impl@winrt@@QEAA?A_P$$QEAP6A?AUSearchPolicySettings@SearchSettings@UserProfile@System@WindowsUdk@2@AEBUISearchPolicySettingsStatics@45672@@Z@Z
 *     ??$UndockedSearchExperienceManager_SkipInstallDefaultWebProviderApp@PEBGW4SkipInstallDefaultWebProviderAppReason@@@SearchAppExperienceManagerTelemetry@@SAX$$QEAPEBG$$QEAW4SkipInstallDefaultWebProviderAppReason@@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??R_lambda_d36c29fbb2e64753b55d53c833bf7733_@@QEBA@AEBUISearchPolicySettingsStatics@SearchSettings@UserProfile@System@WindowsUdk@winrt@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54865932@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?IsUserAnAdmin@UserHelpers@@YA_NPEAUIUser@System@Windows@@@Z
 *     ?IsWebSearchProviderInstalledLatest@@YA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
char __fastcall UndockedSearchAppExperienceManager::ShouldInstallDefaultWebSearchProvider(
        UndockedSearchAppExperienceManager *this)
{
  __int64 v3; // rcx
  signed int v4; // eax
  bool v5; // bl
  struct Windows::System::IUser *v6; // rdx
  UserHelpers *v7; // rcx
  unsigned int v8; // [rsp+28h] [rbp-18h] BYREF
  __int128 v9; // [rsp+30h] [rbp-10h]
  __int64 (__fastcall *v10)(const struct winrt::WindowsUdk::System::UserProfile::SearchSettings::ISearchPolicySettingsStatics *); // [rsp+60h] [rbp+20h] BYREF
  const WCHAR *v11; // [rsp+68h] [rbp+28h] BYREF
  signed int v12; // [rsp+70h] [rbp+30h] BYREF
  __int64 v13; // [rsp+78h] [rbp+38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_54865932>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_54865932>::GetImpl'::`2'::impl);
  if ( *((_BYTE *)this + 897) )
  {
    return 0;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_54865932>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_54865932>::GetImpl'::`2'::impl);
  if ( IsWebSearchProviderInstalledLatest() )
  {
    LODWORD(v10) = 5;
LABEL_5:
    v11 = winrt::hstring::c_str((UndockedSearchAppExperienceManager *)((char *)this + 848));
    SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_SkipInstallDefaultWebProviderApp<unsigned short const *,enum SkipInstallDefaultWebProviderAppReason>(
      &v11,
      (int *)&v10);
    return 0;
  }
  _InterlockedIncrement64(&qword_180948288);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::System::UserProfile::SearchSettings::SearchPolicySettings,winrt::WindowsUdk::System::UserProfile::SearchSettings::ISearchPolicySettingsStatics> )
  {
    _lambda_d36c29fbb2e64753b55d53c833bf7733_::operator()(
      v3,
      &v13,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::System::UserProfile::SearchSettings::SearchPolicySettings,winrt::WindowsUdk::System::UserProfile::SearchSettings::ISearchPolicySettingsStatics>);
    _InterlockedDecrement64(&qword_180948288);
  }
  else
  {
    _InterlockedDecrement64(&qword_180948288);
    v10 = _lambda_d36c29fbb2e64753b55d53c833bf7733_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::System::UserProfile::SearchSettings::SearchPolicySettings,winrt::WindowsUdk::System::UserProfile::SearchSettings::ISearchPolicySettingsStatics>::call<winrt::WindowsUdk::System::UserProfile::SearchSettings::SearchPolicySettings (*)(winrt::WindowsUdk::System::UserProfile::SearchSettings::ISearchPolicySettingsStatics const &)>(
      v3,
      (__int64)&v13,
      (void (__fastcall **)(__int64, __int64 *))&v10);
  }
  LOBYTE(v10) = 0;
  v8 = 0;
  v9 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall **)(const struct winrt::WindowsUdk::System::UserProfile::SearchSettings::ISearchPolicySettingsStatics *)))(*(_QWORD *)v13 + 144LL))(
         v13,
         &v10);
  winrt::check_hresult(&v12, v4, &v8);
  v5 = (_BYTE)v10 == 0;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v13);
  if ( v5 )
  {
    LODWORD(v10) = 3;
    goto LABEL_5;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_54865932>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_54865932>::GetImpl'::`2'::impl);
  LODWORD(v11) = 0;
  if ( (int)PolicyManager_GetPolicyInt(
              (__int64)L"ApplicationManagement",
              (__int64)L"BlockNonAdminUserInstall",
              (__int64)&v11) >= 0
    && (_DWORD)v11
    && !UserHelpers::IsUserAnAdmin(v7, v6) )
  {
    LODWORD(v10) = 4;
    goto LABEL_5;
  }
  return 1;
}
