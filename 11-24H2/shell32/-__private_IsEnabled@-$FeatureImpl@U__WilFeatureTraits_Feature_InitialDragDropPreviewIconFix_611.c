/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176@@@details@wil@@QEAA_NXZ @ 0x180290DC8
 * Callers:
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1800193F0 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 *     wil::details::lambda_call__lambda_38a6e85927d0a91555e01c3d7eef9537___::_lambda_call__lambda_38a6e85927d0a91555e01c3d7eef9537___ @ 0x18028F3EC (wil--details--lambda_call__lambda_38a6e85927d0a91555e01c3d7eef9537___--_lambda_call__lambda_38a6.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x18028FDC0 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z @ 0x180291044 (-s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18021EC6C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176@@@.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18028F9B4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_InitialDragDropPreviewIc.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176>::GetCachedFeatureEnabledState(
    a1,
    v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176>::ReportUsage(
    (__int64)a1,
    v7[0] & 1);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(
           &Feature_InitialDragDropPreviewIconFix_61166176__private_lastUsedTickCount,
           v3,
           v4);
  }
  while ( v5 != v4 );
  return v2;
}
