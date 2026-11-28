/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DefaultPolicyStateNotApplicable@@@details@wil@@QEAA_NXZ @ 0x18024D95C
 * Callers:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B2E04 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CaptureRegionPolicies@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180243090 (-CaptureRegionPolicies@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DefaultPolicyStateNotApplicable@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180245794 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DefaultPolicyStateNotApp.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DefaultPolicyStateNotApplicable@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18024BDA4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DefaultPolicyStateNotApplicable@@@details.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DefaultPolicyStateNotApplicable>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DefaultPolicyStateNotApplicable>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DefaultPolicyStateNotApplicable>::ReportUsage(
    (__int64)a1,
    v5 & 1,
    v3);
  Feature_DefaultPolicyStateNotApplicable__private_lastUsedTickCount = GetTickCount();
  return v2;
}
