/*
 * XREFs of AppDefaults::HashRotationV2::_anonymous_namespace_::DeleteMigrationMarkerIfPresent
 * Callers:
 *     ?MigrateIfNecessary@HashRotationV2@AppDefaults@@YAJPEBGAEAV?$tip_test@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@tip2@@@Z
 *     AppDefaults::HashRotationV2::_anonymous_namespace_::WriteConsumerMigratedMarker
 *     AppDefaults::HashRotationV2::_anonymous_namespace_::WriteEnterpriseMigratedMarker
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62049188@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 */

__int64 __fastcall AppDefaults::HashRotationV2::_anonymous_namespace_::DeleteMigrationMarkerIfPresent(LPCWSTR pszValue)
{
  unsigned int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62049188>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62049188>::GetImpl'::`2'::impl);
  v2 = SHDeleteValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppDefaultsMigration",
         pszValue);
  if ( (v2 & 0xFFFFFFFC) != 0 || v2 == 1 )
  {
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             88LL,
             (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\appdefaultsmigration.cpp",
             (const char *)v2);
  }
  else
  {
    return 0LL;
  }
}
