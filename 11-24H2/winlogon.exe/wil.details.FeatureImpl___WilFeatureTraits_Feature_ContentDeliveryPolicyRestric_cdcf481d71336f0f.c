/*
 * XREFs of ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callers:
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::__private_IsEnabledPreCheck(
        volatile signed __int32 *a1)
{
  unsigned int v2; // r8d
  int v4; // [rsp+50h] [rbp+8h] BYREF
  __int16 v5; // [rsp+54h] [rbp+Ch]
  __int64 v6; // [rsp+60h] [rbp+18h] BYREF

  v2 = *(_DWORD *)Feature_ContentDeliveryPolicyRestrictions__descriptor;
  if ( (*(_DWORD *)Feature_ContentDeliveryPolicyRestrictions__descriptor & 4) == 0 )
  {
    v6 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetCachedFeatureEnabledState(
            (wil::details *)a1,
            &v6);
    v2 = v6;
  }
  v4 = 0;
  v5 = 3;
  wil::details::ReportUsageToService(a1 + 2, 0x4A6E72u, (v2 >> 10) & 1, (v2 >> 11) & 1, (__int64)&v4, 1u, 3);
  return 1;
}
