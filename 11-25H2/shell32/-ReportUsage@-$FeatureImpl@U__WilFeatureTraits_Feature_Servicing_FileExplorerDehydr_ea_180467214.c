/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorerDehydratedThumbnailsRenderFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180467214
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorerDehydratedThumbnailsRenderFix@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180468378 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplor_ea_180468378.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18003EF30 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorerDehydratedThumbnailsRenderFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180464CE4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_F_ea_180464CE4.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorerDehydratedThumbnailsRenderFix>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // r8d
  __int64 v5; // [rsp+30h] [rbp-38h]
  __int64 v6; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+48h] [rbp-20h] BYREF
  __int16 v8; // [rsp+4Ch] [rbp-1Ch]

  v3 = a2;
  v4 = *(_DWORD *)Feature_Servicing_FileExplorerDehydratedThumbnailsRenderFix__descriptor;
  if ( (*(_DWORD *)Feature_Servicing_FileExplorerDehydratedThumbnailsRenderFix__descriptor & 4) == 0 )
  {
    v6 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorerDehydratedThumbnailsRenderFix>::GetCachedFeatureEnabledState(
            (wil::details *)a1,
            &v6);
    v4 = v6;
  }
  LODWORD(v5) = 0;
  v7 = 0;
  v8 = 2;
  wil::details::ReportUsageToService(a1 + 2, 0x33E4489u, (v4 >> 10) & 1, (v4 >> 11) & 1, (__int64)&v7, v3, v5, 1LL);
}
