/*
 * XREFs of ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_TabThumbnailsRefreshedOnDemand@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callers:
 *     ?OnTabChanged@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowTabView@3UI@456@AEBUWindowTabViewPropertyChangedEventArgs@38456@@Z
 * Callees:
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TabThumbnailsRefreshedOnDemand@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabThumbnailsRefreshedOnDemand>::__private_IsEnabledPreCheck(
        wil::details *a1,
        char a2)
{
  unsigned int v3; // r8d
  enum wil_ReportingKind *v5; // [rsp+28h] [rbp-30h]
  enum wil_VariantReportingKind *v6; // [rsp+30h] [rbp-28h]
  enum wil_VariantReportingKind *v7; // [rsp+30h] [rbp-28h]
  unsigned int v8; // [rsp+60h] [rbp+8h] BYREF
  __int16 v9; // [rsp+64h] [rbp+Ch]
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF

  LOBYTE(v10) = a2;
  v3 = *(_DWORD *)Feature_TabThumbnailsRefreshedOnDemand__descriptor;
  if ( (*(_DWORD *)Feature_TabThumbnailsRefreshedOnDemand__descriptor & 4) == 0 )
  {
    v11 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabThumbnailsRefreshedOnDemand>::GetCachedFeatureEnabledState(
             a1,
             &v11);
    v3 = v11;
  }
  v8 = 0;
  v9 = 3;
  LODWORD(v10) = 3;
  if ( (unsigned int)wil::details::ReportUsageToServiceDirect(
                       (__int64)a1 + 8,
                       0x198771Bu,
                       (v3 >> 10) & 1,
                       (v3 >> 11) & 1,
                       2u,
                       (__int64)v5,
                       (__int64)v6,
                       3u)
    && g_wil_details_pfnFeatureLoggingHook )
  {
    LOBYTE(v7) = 0;
    if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
    {
      wil::details::FeatureLoggingHook(
        (wil::details *)0x198771B,
        (unsigned __int16 *)&v8,
        0LL,
        (const struct FEATURE_ERROR *)1,
        (int *)&v10,
        0LL,
        v7,
        1LL);
    }
    else
    {
      g_wil_details_pfnFeatureLoggingHook(26769179LL, &v8, 0LL, 1LL, &v10, 0LL, (_DWORD)v7, 1LL);
    }
  }
  return 1;
}
