/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62374504@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18030F1D0
 * Callers:
 *     ?ComputeSelectionContext@@YAXPEAUIDataObject@@PEAW4PropertySheetItemType@@PEAG_K@Z @ 0x18030E07C (-ComputeSelectionContext@@YAXPEAUIDataObject@@PEAW4PropertySheetItemType@@PEAG_K@Z.c)
 *     ?GetClsidDisplayName@@YAJAEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18030E798 (-GetClsidDisplayName@@YAJAEBU_GUID@@AEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAG.c)
 *     ?GetDllFileDescription@@YAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18030E98C (-GetDllFileDescription@@YAJPEBGAEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?GetDllPathFromClsid@@YAJAEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18030EC58 (-GetDllPathFromClsid@@YAJAEBU_GUID@@AEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAG.c)
 *     ?IsPathUnderSystemDir@@YA_NPEBG@Z @ 0x18030EDF0 (-IsPathUnderSystemDir@@YA_NPEBG@Z.c)
 *     ?s_EmitThirdPartyTabBatchThreadProc@@YAKPEAX@Z @ 0x18030F350 (-s_EmitThirdPartyTabBatchThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_62374504@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18030E690 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_62374504@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_62374504@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18030EEE8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_62374504@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_62374504>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62374504>::GetCachedFeatureEnabledState(a1, v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62374504>::ReportUsage(
    (volatile signed __int32 *)a1,
    v7[0] & 1,
    0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_62374504__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
