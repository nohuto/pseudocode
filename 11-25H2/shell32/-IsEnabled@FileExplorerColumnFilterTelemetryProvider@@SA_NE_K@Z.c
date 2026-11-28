/*
 * XREFs of ?IsEnabled@FileExplorerColumnFilterTelemetryProvider@@SA_NE_K@Z @ 0x180441CD4
 * Callers:
 *     ??$PopupClosed@AEAIAEAIAEA_NAEA_NAEA_N_NAEA_NAEAW4ShellitemParsingNameRootLoc@@AEAU_tagpropertykey@@@FileExplorerColumnFilterTelemetryProvider@@SAXAEAI0AEA_N11$$QEA_N1AEAW4ShellitemParsingNameRootLoc@@AEAU_tagpropertykey@@@Z @ 0x18043F338 (--$PopupClosed@AEAIAEAIAEA_NAEA_NAEA_N_NAEA_NAEAW4ShellitemParsingNameRootLoc@@AEAU_tagpropertyk.c)
 *     ??$PopupLoadingStopped@_KAEB_N_NAEAJAEAW4ShellitemParsingNameRootLoc@@AEAU_tagpropertykey@@@FileExplorerColumnFilterTelemetryProvider@@SAX$$QEA_KAEB_N$$QEA_NAEAJAEAW4ShellitemParsingNameRootLoc@@AEAU_tagpropertykey@@@Z @ 0x18043F3E8 (--$PopupLoadingStopped@_KAEB_N_NAEAJAEAW4ShellitemParsingNameRootLoc@@AEAU_tagpropertykey@@@File.c)
 *     ??$TipTestResult@IAEBGAEBIAEAIAEAIAEAIAEAIAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEAJAEAJAEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@AEAV123@AEA_N@FileExplorerColumnFilterTelemetryProvider@@SAX$$QEAIAEBGAEBIAEAI333AEA_N444444444AEAJ5AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@64@Z @ 0x18043F468 (--$TipTestResult@IAEBGAEBIAEAIAEAIAEAIAEAIAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEAJ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1800E3440 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VFileExplorerColumnFilterTelemetryProvider@@@details@wil@@QEAAPEAVFileExplorerColumnFilterTelemetryProvider@@P6AXXZ@Z @ 0x180444F84 (-get@-$static_lazy@VFileExplorerColumnFilterTelemetryProvider@@@details@wil@@QEAAPEAVFileExplore.c)
 */

char __fastcall FileExplorerColumnFilterTelemetryProvider::IsEnabled(__int64 a1)
{
  __int64 v1; // rax
  char v2; // r9
  _DWORD *v3; // rcx

  v1 = wil::details::static_lazy<FileExplorerColumnFilterTelemetryProvider>::get(
         a1,
         _lambda_f4805c1431c231847f754f26d290bde3_::_lambda_invoker_cdecl_);
  v2 = 0;
  v3 = *(_DWORD **)(v1 + 8);
  if ( v3 && *v3 )
    return tlgKeywordOn((__int64)v3, 0LL) != 0;
  return v2;
}
