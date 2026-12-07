/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockSpotlightCDMLiteMigration@@@details@wil@@QEAA_NXZ
 * Callers:
 *     _lambda_149affb493fa6555989a90bf57a867c1_::_lambda_invoker_cdecl_
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LockSpotlightCDMLiteMigration@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LockSpotlightCDMLiteMigration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockSpotlightCDMLiteMigration>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockSpotlightCDMLiteMigration>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockSpotlightCDMLiteMigration>::ReportUsage(a1, v5 & 1, v3);
  return v2;
}
