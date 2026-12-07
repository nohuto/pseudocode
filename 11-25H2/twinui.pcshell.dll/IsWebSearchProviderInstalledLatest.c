/*
 * XREFs of ?IsWebSearchProviderInstalledLatest@@YA_NXZ
 * Callers:
 *     ?ShouldInstallDefaultWebSearchProvider@UndockedSearchAppExperienceManager@@AEAA_NXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54865932@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ComparePackageVersion@Update@Shell@Internal@Windows@@YAHAEBUPackageVersion@ApplicationModel@4winrt@@0@Z
 *     ?ParsePackageVersion@Update@Shell@Internal@Windows@@YA_NPEBGGPEAUPackageVersion@ApplicationModel@4winrt@@@Z
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     __security_check_cookie
 */

bool IsWebSearchProviderInstalledLatest(void)
{
  DWORD v0; // r9d
  const unsigned __int16 *v1; // rdx
  struct winrt::Windows::ApplicationModel::PackageVersion *v2; // r9
  DWORD v3; // r9d
  const unsigned __int16 *v4; // rdx
  struct winrt::Windows::ApplicationModel::PackageVersion *v5; // r9
  const struct winrt::Windows::ApplicationModel::PackageVersion *v6; // r8
  unsigned __int16 v8[4]; // [rsp+30h] [rbp-29h] BYREF
  unsigned __int16 v9[4]; // [rsp+38h] [rbp-21h] BYREF
  unsigned __int16 v10[8]; // [rsp+40h] [rbp-19h] BYREF
  __int128 v11; // [rsp+50h] [rbp-9h]
  __int128 v12; // [rsp+60h] [rbp+7h]
  unsigned __int16 v13[8]; // [rsp+70h] [rbp+17h] BYREF
  __int128 v14; // [rsp+80h] [rbp+27h]
  __int128 v15; // [rsp+90h] [rbp+37h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_54865932>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_54865932>::GetImpl'::`2'::impl);
  *(_QWORD *)v9 = 0LL;
  *(_OWORD *)v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( SHRegGetStringEx(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"WebSearchProviderPackageVersion",
         v0,
         v10,
         0x18u) < 0
    || !Windows::Internal::Shell::Update::ParsePackageVersion(v10, v1, v9, v2) )
  {
    return 1;
  }
  *(_QWORD *)v8 = 0LL;
  *(_OWORD *)v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  return SHRegGetStringEx(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\SearchSettings",
           L"WebSearchInstalledVersion",
           v3,
           v13,
           0x18u) >= 0
      && Windows::Internal::Shell::Update::ParsePackageVersion(v13, v4, v8, v5)
      && (int)Windows::Internal::Shell::Update::ComparePackageVersion(
                (Windows::Internal::Shell::Update *)v9,
                (const struct winrt::Windows::ApplicationModel::PackageVersion *)v8,
                v6) <= 0;
}
