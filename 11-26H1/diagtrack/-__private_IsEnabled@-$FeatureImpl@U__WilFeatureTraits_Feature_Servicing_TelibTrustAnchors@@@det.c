/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TelibTrustAnchors@@@details@wil@@QEAA_NXZ @ 0x18023FCC0
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x1801B2100 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801C1020 (-OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TelibTrustAnchors@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023F8D4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TelibTrustAnch.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TelibTrustAnchors@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18023FAD4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TelibTrustAnchors@@@details@wil.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TelibTrustAnchors>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TelibTrustAnchors>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TelibTrustAnchors>::ReportUsage(
    (__int64)a1,
    v5 & 1,
    v3);
  Feature_Servicing_TelibTrustAnchors__private_lastUsedTickCount = GetTickCount();
  return v2;
}
