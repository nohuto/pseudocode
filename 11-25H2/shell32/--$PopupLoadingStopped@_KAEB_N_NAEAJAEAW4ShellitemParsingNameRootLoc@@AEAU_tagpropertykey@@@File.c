/*
 * XREFs of ??$PopupLoadingStopped@_KAEB_N_NAEAJAEAW4ShellitemParsingNameRootLoc@@AEAU_tagpropertykey@@@FileExplorerColumnFilterTelemetryProvider@@SAX$$QEA_KAEB_N$$QEA_NAEAJAEAW4ShellitemParsingNameRootLoc@@AEAU_tagpropertykey@@@Z @ 0x18043F3E8
 * Callers:
 *     ?RecordLoadingStopped@FileExplorerColumnFilterUsageTelemetry@@QEAAX_N@Z @ 0x180442A7C (-RecordLoadingStopped@FileExplorerColumnFilterUsageTelemetry@@QEAAX_N@Z.c)
 * Callees:
 *     ?IsEnabled@FileExplorerColumnFilterTelemetryProvider@@SA_NE_K@Z @ 0x180441CD4 (-IsEnabled@FileExplorerColumnFilterTelemetryProvider@@SA_NE_K@Z.c)
 *     ?PopupLoadingStopped_@FileExplorerColumnFilterTelemetryProvider@@QEAAX_K_N1JW4ShellitemParsingNameRootLoc@@AEBU_tagpropertykey@@@Z @ 0x180442890 (-PopupLoadingStopped_@FileExplorerColumnFilterTelemetryProvider@@QEAAX_K_N1JW4ShellitemParsingNa.c)
 *     ?get@?$static_lazy@VFileExplorerColumnFilterTelemetryProvider@@@details@wil@@QEAAPEAVFileExplorerColumnFilterTelemetryProvider@@P6AXXZ@Z @ 0x180444F84 (-get@-$static_lazy@VFileExplorerColumnFilterTelemetryProvider@@@details@wil@@QEAAPEAVFileExplore.c)
 */

char __fastcall FileExplorerColumnFilterTelemetryProvider::PopupLoadingStopped<unsigned __int64,bool const &,bool,long &,enum ShellitemParsingNameRootLoc &,_tagpropertykey &>(
        _QWORD *a1,
        _BYTE *a2,
        _BYTE *a3,
        _DWORD *a4,
        char *a5,
        __int64 a6)
{
  char result; // al
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rcx
  char v15; // [rsp+28h] [rbp-20h]

  result = FileExplorerColumnFilterTelemetryProvider::IsEnabled((unsigned __int8)a1, (unsigned __int64)a2);
  if ( result )
  {
    wil::details::static_lazy<FileExplorerColumnFilterTelemetryProvider>::get(
      v11,
      _lambda_f4805c1431c231847f754f26d290bde3_::_lambda_invoker_cdecl_);
    v15 = *a5;
    LOBYTE(v12) = *a3;
    LOBYTE(v13) = *a2;
    return FileExplorerColumnFilterTelemetryProvider::PopupLoadingStopped_(v14, *a1, v13, v12, *a4, v15, a6);
  }
  return result;
}
