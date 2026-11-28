/*
 * XREFs of ?IsMigrationMarkerSetForBaseline@userChoiceMigrationDetails@@YA_NPEBG@Z @ 0x1805E16A0
 * Callers:
 *     ?GetMigrationBaselineSubKey@@YAPEBGXZ @ 0x1805E155C (-GetMigrationBaselineSubKey@@YAPEBGXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805497AC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4R.c)
 */

bool __fastcall userChoiceMigrationDetails::IsMigrationMarkerSetForBaseline(
        LPCWSTR lpValue,
        const unsigned __int16 *a2)
{
  char v3; // di
  int pvData; // [rsp+40h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-14h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  v3 = 0;
  pcbData = 4;
  pvData = 0;
  if ( !RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppDefaultsMigration",
          lpValue,
          0x10u,
          0LL,
          &pvData,
          &pcbData) )
    return pvData != 0;
  return v3;
}
