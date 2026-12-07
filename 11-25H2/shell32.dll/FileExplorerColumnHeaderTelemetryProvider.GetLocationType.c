/*
 * XREFs of ?GetLocationType@FileExplorerColumnHeaderTelemetryProvider@@SA?AW4ShellitemParsingNameRootLoc@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ??$emplace@AEAU_tagpropertykey@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@?$optional@VFileExplorerColumnHeaderUsageTelemetry@@@std@@QEAAAEAVFileExplorerColumnHeaderUsageTelemetry@@AEAU_tagpropertykey@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ??1?$_Optional_destruct_base@VPiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@$0A@@std@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61632625@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?TryAcquire@DriveTypeCache@FileExplorerTelemetryCommon@@SA?AV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@XZ
 *     ?TryCreateFromPidl@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@SA?AV?$optional@VPiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@@std@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@4@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
char __fastcall FileExplorerColumnHeaderTelemetryProvider::GetLocationType(const ITEMIDLIST *a1)
{
  __int64 *v2; // rax
  char v3; // bl
  __int64 v5; // [rsp+20h] [rbp-F8h] BYREF
  std::_Ref_count_base *v6; // [rsp+28h] [rbp-F0h]
  _BYTE v7[208]; // [rsp+30h] [rbp-E8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61632625>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61632625>::GetImpl'::`2'::impl) )
  {
    v2 = FileExplorerTelemetryCommon::DriveTypeCache::TryAcquire(&v5);
    FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::TryCreateFromPidl(v7, a1, v2);
    if ( v6 )
    {
      std::_Ref_count_base::_Decref(v6);
    }
    if ( v7[192] )
    {
      v3 = v7[1];
      std::_Optional_destruct_base<FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties,0>::~_Optional_destruct_base<FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties,0>((FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties *)v7);
      return v3;
    }
    std::_Optional_destruct_base<FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties,0>::~_Optional_destruct_base<FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties,0>((FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties *)v7);
  }
  return 0;
}
