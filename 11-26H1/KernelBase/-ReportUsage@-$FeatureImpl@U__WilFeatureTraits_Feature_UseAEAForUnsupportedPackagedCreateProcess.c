/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UseAEAForUnsupportedPackagedCreateProcessScenario@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18015E774
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UseAEAForUnsupportedPackagedCreateProcessScenario@@@details@wil@@QEAA_NXZ @ 0x18015E9AC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UseAEAForUnsupportedPackagedCreat.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800C2744 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_UseAEAForUnsupportedPackagedCreateProcessScenario@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18015D428 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_UseAEAForUnsupportedPack.c)
 */

void wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseAEAForUnsupportedPackagedCreateProcessScenario>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        __int64 a3,
        ...)
{
  unsigned int v4; // ebx
  __int64 v5; // r8
  char v6; // [rsp+38h] [rbp-10h]
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  v4 = a2;
  LODWORD(v5) = *(_DWORD *)Feature_UseAEAForUnsupportedPackagedCreateProcessScenario__descriptor;
  if ( (*(_DWORD *)Feature_UseAEAForUnsupportedPackagedCreateProcessScenario__descriptor & 4) == 0 )
  {
    v5 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseAEAForUnsupportedPackagedCreateProcessScenario>::GetCachedFeatureEnabledState(
            (wil::details *)a1,
            &v7);
    v7 = v5;
  }
  LODWORD(v8) = 0;
  WORD2(v8) = 2;
  wil::details::ReportUsageToService(
    a1 + 2,
    0x36C7E32u,
    ((unsigned int)v5 >> 10) & 1,
    ((unsigned int)v5 >> 11) & 1,
    (__int64)va,
    v4,
    3,
    v6);
}
