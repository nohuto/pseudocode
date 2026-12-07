/*
 * XREFs of ComparePackageVersions
 * Callers:
 *     ?evaluate@_tip_SettingsStoreAppInstallerTest@@QEAAXXZ
 *     ?IsPackageInstalled@LockScreenWidgetPackageHelperBase@@IEAA_NAEBUhstring@winrt@@AEBUPackageVersion@ApplicationModel@Windows@3@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_50179255@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

__int64 __fastcall ComparePackageVersions(__int64 a1, __int64 a2)
{
  unsigned __int16 v2; // bx
  unsigned __int16 v3; // di

  v2 = a2;
  v3 = a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_50179255>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50179255>::GetImpl'::`2'::impl);
  if ( v3 >= v2 )
  {
    if ( v3 > v2 )
    {
      return 1LL;
    }
    if ( WORD1(a1) >= WORD1(a2) )
    {
      if ( WORD1(a1) > WORD1(a2) )
      {
        return 1LL;
      }
      if ( WORD2(a1) >= WORD2(a2) )
      {
        if ( WORD2(a1) <= WORD2(a2) )
        {
          if ( HIWORD(a1) >= HIWORD(a2) )
          {
            return HIWORD(a1) > HIWORD(a2);
          }
          return 0xFFFFFFFFLL;
        }
        return 1LL;
      }
    }
  }
  return 0xFFFFFFFFLL;
}
