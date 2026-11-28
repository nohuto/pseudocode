/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_EnsureCorrectInboxAppVersionIsRegistered@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C235C
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x18011DE30 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800C2744 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_EnsureCorrectInboxAppVersionIsRegistered@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180150480 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_EnsureCorrectInboxAppVer.c)
 */

__int64 wil::details::FeatureImpl<__WilFeatureTraits_Feature_EnsureCorrectInboxAppVersionIsRegistered>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        ...)
{
  int v4; // ebx
  __int64 v5; // r8
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  v4 = a2;
  LODWORD(v5) = *(_DWORD *)Feature_EnsureCorrectInboxAppVersionIsRegistered__descriptor;
  if ( (*(_DWORD *)Feature_EnsureCorrectInboxAppVersionIsRegistered__descriptor & 4) == 0 )
  {
    v5 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_EnsureCorrectInboxAppVersionIsRegistered>::GetCachedFeatureEnabledState(
                      a1,
                      &v7);
    v7 = v5;
  }
  LODWORD(v8) = 0;
  WORD2(v8) = 3;
  return wil::details::ReportUsageToService(
           a1 + 8,
           40454786LL,
           ((unsigned int)v5 >> 10) & 1,
           ((unsigned int)v5 >> 11) & 1,
           (__int64 *)va,
           v4,
           3);
}
