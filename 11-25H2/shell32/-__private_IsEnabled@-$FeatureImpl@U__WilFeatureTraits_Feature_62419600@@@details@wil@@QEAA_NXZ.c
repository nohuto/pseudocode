/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62419600@@@details@wil@@QEAA_NXZ @ 0x1805F2F3C
 * Callers:
 *     _anonymous_namespace_::QueryAndValidateUCCActiveChoice @ 0x1805EF78C (_anonymous_namespace_--QueryAndValidateUCCActiveChoice.c)
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUCC @ 0x1805F00BC (_anonymous_namespace_--QueryUserAssocAndVerifyHashUCC.c)
 *     QueryUserAssocAndVerifyHash @ 0x1805F3C64 (QueryUserAssocAndVerifyHash.c)
 *     ??$MigrateToHashRotationV2EnterpriseAtKey@$$A6AXPEBG@Z@@YAJPEAUIMigrationContext@@PEAUHKEY__@@PEBG22A6AX2@Z@Z @ 0x1805F5AF0 (--$MigrateToHashRotationV2EnterpriseAtKey@$$A6AXPEBG@Z@@YAJPEAUIMigrationContext@@PEAUHKEY__@@PE.c)
 *     ?GetMigrationBaselineSubKey@@YAPEBGXZ @ 0x1805F7F7C (-GetMigrationBaselineSubKey@@YAPEBGXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_62419600@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1805EE0AC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_62419600@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_62419600@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1805F1630 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_62419600@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_62419600>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62419600>::GetCachedFeatureEnabledState(a1, v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62419600>::ReportUsage(
    (volatile signed __int32 *)a1,
    v7[0] & 1,
    3u);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_62419600__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
