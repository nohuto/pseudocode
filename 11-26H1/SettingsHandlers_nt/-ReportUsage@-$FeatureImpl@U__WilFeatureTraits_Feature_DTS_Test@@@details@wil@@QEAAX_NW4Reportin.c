/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DTS_Test@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801E5D28
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTS_Test@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801E8640 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTS_Test@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTS_Test@@@details@wil@@QEAA_NXZ @ 0x1801E8698 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTS_Test@@@details@wil@@QEAA_NXZ.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180022C64 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DTS_Test@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801E4924 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DTS_Test@@@details@wil@@.c)
 */

_UNKNOWN **wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTS_Test>::ReportUsage(
        wil::details *a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        ...)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  unsigned int v6; // r8d
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, _QWORD);
  v4 = a3;
  v5 = a2;
  v6 = *(_DWORD *)Feature_DTS_Test__descriptor;
  if ( (*(_DWORD *)Feature_DTS_Test__descriptor & 4) == 0 )
  {
    v8 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTS_Test>::GetCachedFeatureEnabledState(a1, &v8);
    v6 = v8;
  }
  LODWORD(v9) = 0;
  WORD2(v9) = 1;
  return wil::details::ReportUsageToService(
           (__int64)a1 + 8,
           0x3888225u,
           (v6 >> 10) & 1,
           (v6 >> 11) & 1,
           (__int64)va,
           v5,
           v4);
}
