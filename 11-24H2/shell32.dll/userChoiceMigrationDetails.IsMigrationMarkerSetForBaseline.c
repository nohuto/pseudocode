/*
 * XREFs of ?IsMigrationMarkerSetForBaseline@userChoiceMigrationDetails@@YA_NPEBG@Z
 * Callers:
 *     ?GetMigrationBaselineSubKey@@YAPEBGXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     __security_check_cookie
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
  {
    return pvData != 0;
  }
  return v3;
}
