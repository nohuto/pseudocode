/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ProcessInfoOverflowMitigation@@@details@wil@@QEAA_NXZ @ 0x1802A6EC0
 * Callers:
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x180059B88 (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?MarkProcessEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1801B4FB8 (-MarkProcessEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_L.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ProcessInfoOverflowMitigation@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1802A5F38 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ProcessInfoOverflowMitig.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ProcessInfoOverflowMitigation@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802A6B74 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ProcessInfoOverflowMitigation@@@details@w.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ProcessInfoOverflowMitigation>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ProcessInfoOverflowMitigation>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ProcessInfoOverflowMitigation>::ReportUsage(
    (__int64)a1,
    v5 & 1,
    v3);
  Feature_ProcessInfoOverflowMitigation__private_lastUsedTickCount = GetTickCount();
  return v2;
}
