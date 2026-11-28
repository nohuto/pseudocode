/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802F940C
 * Callers:
 *     ??$emplace@AEAU_tagpropertykey@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@?$optional@VFileExplorerColumnHeaderUsageTelemetry@@@std@@QEAAAEAVFileExplorerColumnHeaderUsageTelemetry@@AEAU_tagpropertykey@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D8C70 (--$emplace@AEAU_tagpropertykey@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@-$optional@VFileExplorerColumnHead.c)
 *     ?ContextMenuClosed_@FileExplorerColumnHeaderTelemetryProvider@@QEAAX_N0W4ShellitemParsingNameRootLoc@@AEBU_tagpropertykey@@@Z @ 0x1802DF8AC (-ContextMenuClosed_@FileExplorerColumnHeaderTelemetryProvider@@QEAAX_N0W4ShellitemParsingNameRoo.c)
 *     ?ContextMenuOpened_@FileExplorerColumnHeaderTelemetryProvider@@QEAAXW4ShellitemParsingNameRootLoc@@AEBU_tagpropertykey@@@Z @ 0x1802DFBF8 (-ContextMenuOpened_@FileExplorerColumnHeaderTelemetryProvider@@QEAAXW4ShellitemParsingNameRootLo.c)
 *     ?GetLocationType@FileExplorerColumnHeaderTelemetryProvider@@SA?AW4ShellitemParsingNameRootLoc@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802E6D40 (-GetLocationType@FileExplorerColumnHeaderTelemetryProvider@@SA-AW4ShellitemParsingNameRootLoc@@P.c)
 *     ?OnDelayedFilterContents@CDefView@@AEAAXW4DELAYED_FILTER_CONTENTS_FLAGS@@@Z @ 0x1802EA8EC (-OnDelayedFilterContents@CDefView@@AEAAXW4DELAYED_FILTER_CONTENTS_FLAGS@@@Z.c)
 *     ??$emplace@$$V@?$optional@VFileExplorerColumnFilterUsageTelemetry@@@std@@QEAAAEAVFileExplorerColumnFilterUsageTelemetry@@XZ @ 0x18043F5F4 (--$emplace@$$V@-$optional@VFileExplorerColumnFilterUsageTelemetry@@@std@@QEAAAEAVFileExplorerCol.c)
 *     ?GetLocationType@FileExplorerColumnFilterTelemetryProvider@@SA?AW4ShellitemParsingNameRootLoc@@PEAUIUnknown@@@Z @ 0x180441AEC (-GetLocationType@FileExplorerColumnFilterTelemetryProvider@@SA-AW4ShellitemParsingNameRootLoc@@P.c)
 *     ?HasFilterStatesChanged@CFilterControl@@AEBA_NXZ @ 0x180441C48 (-HasFilterStatesChanged@CFilterControl@@AEBA_NXZ.c)
 *     ?PopupClosed_@FileExplorerColumnFilterTelemetryProvider@@QEAAXII_N0000W4ShellitemParsingNameRootLoc@@AEBU_tagpropertykey@@@Z @ 0x18044275C (-PopupClosed_@FileExplorerColumnFilterTelemetryProvider@@QEAAXII_N0000W4ShellitemParsingNameRoot.c)
 *     ?PopupLoadingStopped_@FileExplorerColumnFilterTelemetryProvider@@QEAAX_K_N1JW4ShellitemParsingNameRootLoc@@AEBU_tagpropertykey@@@Z @ 0x180442890 (-PopupLoadingStopped_@FileExplorerColumnFilterTelemetryProvider@@QEAAX_K_N1JW4ShellitemParsingNa.c)
 *     ?RecordLoadingStarted@_tip_FileExplorerColumnFilterPopupTest@@QEAAXXZ @ 0x180442A40 (-RecordLoadingStarted@_tip_FileExplorerColumnFilterPopupTest@@QEAAXXZ.c)
 *     ?RecordLoadingStopped@_tip_FileExplorerColumnFilterPopupTest@@QEAAX_N@Z @ 0x180442B34 (-RecordLoadingStopped@_tip_FileExplorerColumnFilterPopupTest@@QEAAX_N@Z.c)
 *     ?ShouldRenderFilterSelection@CFilterControl@@AEBA_NXZ @ 0x18044301C (-ShouldRenderFilterSelection@CFilterControl@@AEBA_NXZ.c)
 *     ?TipTestResult_@FileExplorerColumnFilterTelemetryProvider@@QEAAXIGIIIII_N000000000JJV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@10@Z @ 0x180443110 (-TipTestResult_@FileExplorerColumnFilterTelemetryProvider@@QEAAXIGIIIII_N000000000JJV-$time_poin.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1802E2594 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802EDC78 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAAX_NW4Reportin.c)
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
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_61613503__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
