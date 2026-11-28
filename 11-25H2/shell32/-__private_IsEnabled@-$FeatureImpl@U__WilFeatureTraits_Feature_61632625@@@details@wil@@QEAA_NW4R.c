/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61632625@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802F94D4
 * Callers:
 *     ??0PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@AEBV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@P6APEBVPiiSafeKnownFolder@@PEBG@Z@Z @ 0x1802DA584 (--0PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@QEAA@AEBVPiiSafeShellitemPar.c)
 *     ?MapDriveTypeToRootLoc@FileExplorerTelemetryCommon@@YA?AW4ShellitemParsingNameRootLoc@@PEBGI@Z @ 0x1802E93CC (-MapDriveTypeToRootLoc@FileExplorerTelemetryCommon@@YA-AW4ShellitemParsingNameRootLoc@@PEBGI@Z.c)
 *     ?TryCreateFromItem@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@SA?AV?$optional@VPiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@@std@@PEAUIShellItem@@AEBV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@4@@Z @ 0x1802F173C (-TryCreateFromItem@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@SA-AV-$optio.c)
 *     ?TryCreateFromPidl@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@SA?AV?$optional@VPiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@@std@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@4@@Z @ 0x1802F1854 (-TryCreateFromPidl@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@SA-AV-$optio.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61632625@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1802E269C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_61632625@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_61632625@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802EDD34 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_61632625@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61632625>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61632625>::GetCachedFeatureEnabledState(a1, v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61632625>::ReportUsage(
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
    v4 = _InterlockedCompareExchange64(&Feature_61632625__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
