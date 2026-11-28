/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerEdu@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180029FEC
 * Callers:
 *     ?IsExplorerSharedPCMode@@YA_NXZ @ 0x180029E98 (-IsExplorerSharedPCMode@@YA_NXZ.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18005EAD0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerEdu@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801DB308 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerEdu@@@details@wi.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExplorerEdu>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2)
{
  int v3; // ebx
  unsigned int v4; // r8d
  __int64 v6; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+48h] [rbp-20h] BYREF
  __int16 v8; // [rsp+4Ch] [rbp-1Ch]

  v3 = a2;
  v4 = *(_DWORD *)Feature_ExplorerEdu__descriptor;
  if ( (*(_DWORD *)Feature_ExplorerEdu__descriptor & 4) == 0 )
  {
    v6 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExplorerEdu>::GetCachedFeatureEnabledState(
                      a1,
                      &v6);
    v4 = v6;
  }
  v7 = 0;
  v8 = 3;
  return wil::details::ReportUsageToService(a1 + 8, 6390483LL, (v4 >> 10) & 1, (v4 >> 11) & 1, &v7, v3, 3, 1LL);
}
