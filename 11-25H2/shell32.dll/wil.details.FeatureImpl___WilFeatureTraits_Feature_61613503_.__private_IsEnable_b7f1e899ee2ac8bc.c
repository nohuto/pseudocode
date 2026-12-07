/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callers:
 *     ??$emplace@$$V@?$optional@VFileExplorerColumnFilterUsageTelemetry@@@std@@QEAAAEAVFileExplorerColumnFilterUsageTelemetry@@XZ
 *     ??$emplace@AEAU_tagpropertykey@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@?$optional@VFileExplorerColumnHeaderUsageTelemetry@@@std@@QEAAAEAVFileExplorerColumnHeaderUsageTelemetry@@AEAU_tagpropertykey@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?ContextMenuClosed_@FileExplorerColumnHeaderTelemetryProvider@@QEAAX_N0W4ShellitemParsingNameRootLoc@@AEBU_tagpropertykey@@@Z
 *     ?ContextMenuOpened_@FileExplorerColumnHeaderTelemetryProvider@@QEAAXW4ShellitemParsingNameRootLoc@@AEBU_tagpropertykey@@@Z
 *     ?GetLocationType@FileExplorerColumnFilterTelemetryProvider@@SA?AW4ShellitemParsingNameRootLoc@@PEAUIUnknown@@@Z
 *     ?GetLocationType@FileExplorerColumnHeaderTelemetryProvider@@SA?AW4ShellitemParsingNameRootLoc@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?HasFilterStatesChanged@CFilterControl@@AEBA_NXZ
 *     ?OnDelayedFilterContents@CDefView@@AEAAXW4DELAYED_FILTER_CONTENTS_FLAGS@@@Z
 *     ?PopupClosed_@FileExplorerColumnFilterTelemetryProvider@@QEAAXII_N0000W4ShellitemParsingNameRootLoc@@AEBU_tagpropertykey@@@Z
 *     ?PopupLoadingStopped_@FileExplorerColumnFilterTelemetryProvider@@QEAAX_K_N1JW4ShellitemParsingNameRootLoc@@AEBU_tagpropertykey@@@Z
 *     ?RecordLoadingStarted@_tip_FileExplorerColumnFilterPopupTest@@QEAAXXZ
 *     ?RecordLoadingStopped@_tip_FileExplorerColumnFilterPopupTest@@QEAAX_N@Z
 *     ?ShouldRenderFilterSelection@CFilterControl@@AEBA_NXZ
 *     ?TipTestResult_@FileExplorerColumnFilterTelemetryProvider@@QEAAXIGIIIII_N000000000JJV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@10@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::GetCachedFeatureEnabledState(a1, v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::ReportUsage(
    (volatile signed __int32 *)a1,
    v7[0] & 1,
    0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
    {
      break;
    }
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_61613503__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
