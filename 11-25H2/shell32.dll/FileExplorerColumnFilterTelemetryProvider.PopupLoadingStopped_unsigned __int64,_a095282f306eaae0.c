/*
 * XREFs of ??$PopupLoadingStopped@_KAEB_N_NAEAJAEAW4ShellitemParsingNameRootLoc@@AEAU_tagpropertykey@@@FileExplorerColumnFilterTelemetryProvider@@SAX$$QEA_KAEB_N$$QEA_NAEAJAEAW4ShellitemParsingNameRootLoc@@AEAU_tagpropertykey@@@Z
 * Callers:
 *     ?RecordLoadingStopped@FileExplorerColumnFilterUsageTelemetry@@QEAAX_N@Z
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerColumnFilterTelemetryProvider@@@details@wil@@QEAAPEAVFileExplorerColumnFilterTelemetryProvider@@P6AXXZ@Z
 *     ?IsEnabled@FileExplorerColumnFilterTelemetryProvider@@SA_NE_K@Z
 *     ?PopupLoadingStopped_@FileExplorerColumnFilterTelemetryProvider@@QEAAX_K_N1JW4ShellitemParsingNameRootLoc@@AEBU_tagpropertykey@@@Z
 */

char __fastcall FileExplorerColumnFilterTelemetryProvider::PopupLoadingStopped<unsigned __int64,bool const &,bool,long &,enum ShellitemParsingNameRootLoc &,_tagpropertykey &>(
        __int64 *a1,
        unsigned __int8 *a2,
        unsigned __int8 *a3,
        int *a4,
        unsigned __int8 *a5,
        __int64 a6)
{
  char result; // al
  __int64 v11; // rcx
  __int64 v12; // rcx

  result = FileExplorerColumnFilterTelemetryProvider::IsEnabled((__int64)a1);
  if ( result )
  {
    wil::details::static_lazy<FileExplorerColumnFilterTelemetryProvider>::get(
      v11,
      (void (__cdecl *)())_lambda_f4805c1431c231847f754f26d290bde3_::_lambda_invoker_cdecl_);
    return FileExplorerColumnFilterTelemetryProvider::PopupLoadingStopped_(v12, *a1, *a2, *a3, *a4, *a5, a6);
  }
  return result;
}
