/*
 * XREFs of ??$PopupClosed@AEAIAEAIAEA_NAEA_NAEA_N_NAEA_NAEAW4ShellitemParsingNameRootLoc@@AEAU_tagpropertykey@@@FileExplorerColumnFilterTelemetryProvider@@SAXAEAI0AEA_N11$$QEA_N1AEAW4ShellitemParsingNameRootLoc@@AEAU_tagpropertykey@@@Z
 * Callers:
 *     ?Complete@FileExplorerColumnFilterUsageTelemetry@@QEAAXI_N@Z
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerColumnFilterTelemetryProvider@@@details@wil@@QEAAPEAVFileExplorerColumnFilterTelemetryProvider@@P6AXXZ@Z
 *     ?IsEnabled@FileExplorerColumnFilterTelemetryProvider@@SA_NE_K@Z
 *     ?PopupClosed_@FileExplorerColumnFilterTelemetryProvider@@QEAAXII_N0000W4ShellitemParsingNameRootLoc@@AEBU_tagpropertykey@@@Z
 */

char __fastcall FileExplorerColumnFilterTelemetryProvider::PopupClosed<unsigned int &,unsigned int &,bool &,bool &,bool &,bool,bool &,enum ShellitemParsingNameRootLoc &,_tagpropertykey &>(
        int *a1,
        int *a2,
        unsigned __int8 *a3,
        unsigned __int8 *a4,
        unsigned __int8 *a5,
        unsigned __int8 *a6,
        unsigned __int8 *a7,
        unsigned __int8 *a8,
        __int64 a9)
{
  char result; // al
  __int64 v14; // rcx
  __int64 v15; // rcx

  result = FileExplorerColumnFilterTelemetryProvider::IsEnabled((__int64)a1);
  if ( result )
  {
    wil::details::static_lazy<FileExplorerColumnFilterTelemetryProvider>::get(
      v14,
      (void (__cdecl *)())_lambda_f4805c1431c231847f754f26d290bde3_::_lambda_invoker_cdecl_);
    LOBYTE(v15) = *a5;
    return FileExplorerColumnFilterTelemetryProvider::PopupClosed_(v15, *a1, *a2, *a3, *a4, *a5, *a6, *a7, *a8, a9);
  }
  return result;
}
