/*
 * XREFs of ??$emplace@AEAU_tagpropertykey@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@?$optional@VFileExplorerColumnHeaderUsageTelemetry@@@std@@QEAAAEAVFileExplorerColumnHeaderUsageTelemetry@@AEAU_tagpropertykey@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D8C70
 * Callers:
 *     ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1802EB6C0 (-OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?GetLocationType@FileExplorerColumnHeaderTelemetryProvider@@SA?AW4ShellitemParsingNameRootLoc@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802E6D40 (-GetLocationType@FileExplorerColumnHeaderTelemetryProvider@@SA-AW4ShellitemParsingNameRootLoc@@P.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802F940C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NW4R.c)
 */

__int64 __fastcall std::optional<FileExplorerColumnHeaderUsageTelemetry>::emplace<_tagpropertykey &,_ITEMIDLIST_ABSOLUTE * &>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v3; // rbx
  __int64 result; // rax

  *(_BYTE *)(a1 + 24) = 0;
  v3 = *a3;
  *(_BYTE *)a1 = 0;
  *(_OWORD *)(a1 + 4) = 0LL;
  *(_DWORD *)(a1 + 20) = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl);
  *(_OWORD *)(a1 + 4) = *(_OWORD *)a2;
  *(_DWORD *)(a1 + 20) = *(_DWORD *)(a2 + 16);
  *(_BYTE *)a1 = FileExplorerColumnHeaderTelemetryProvider::GetLocationType(v3);
  result = a1;
  *(_BYTE *)(a1 + 24) = 1;
  return result;
}
