/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad@@@details@wil@@QEAA_NXZ @ 0x1800358F0
 * Callers:
 *     ?QueryTabletOrGamingHardware@@YA?AUHARDWARE_INFO@@XZ @ 0x1800356EC (-QueryTabletOrGamingHardware@@YA-AUHARDWARE_INFO@@XZ.c)
 *     ??1ControllerDetector@@QEAA@XZ @ 0x180035A4C (--1ControllerDetector@@QEAA@XZ.c)
 *     ?IsControllerPresent@ControllerDetector@@SA_NXZ @ 0x180035B50 (-IsControllerPresent@ControllerDetector@@SA_NXZ.c)
 *     ?RegisterForControllerConnectionEvents@ControllerDetector@@AEAAJXZ @ 0x180035EE0 (-RegisterForControllerConnectionEvents@ControllerDetector@@AEAAJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800351F0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800357EC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad@@@details@wil@@Q.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad>::ReportUsage((__int64)a1, v5 & 1, v3);
  Feature_TabsvcMonitorsHidGamepad__private_lastUsedTickCount = GetTickCount();
  return v2;
}
