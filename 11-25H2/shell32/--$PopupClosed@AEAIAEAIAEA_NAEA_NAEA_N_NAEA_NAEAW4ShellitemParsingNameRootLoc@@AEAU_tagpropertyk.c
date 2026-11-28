/*
 * XREFs of ??$PopupClosed@AEAIAEAIAEA_NAEA_NAEA_N_NAEA_NAEAW4ShellitemParsingNameRootLoc@@AEAU_tagpropertykey@@@FileExplorerColumnFilterTelemetryProvider@@SAXAEAI0AEA_N11$$QEA_N1AEAW4ShellitemParsingNameRootLoc@@AEAU_tagpropertykey@@@Z @ 0x18043F338
 * Callers:
 *     ?Complete@FileExplorerColumnFilterUsageTelemetry@@QEAAXI_N@Z @ 0x1804412FC (-Complete@FileExplorerColumnFilterUsageTelemetry@@QEAAXI_N@Z.c)
 * Callees:
 *     ?IsEnabled@FileExplorerColumnFilterTelemetryProvider@@SA_NE_K@Z @ 0x180441CD4 (-IsEnabled@FileExplorerColumnFilterTelemetryProvider@@SA_NE_K@Z.c)
 *     ?PopupClosed_@FileExplorerColumnFilterTelemetryProvider@@QEAAXII_N0000W4ShellitemParsingNameRootLoc@@AEBU_tagpropertykey@@@Z @ 0x18044275C (-PopupClosed_@FileExplorerColumnFilterTelemetryProvider@@QEAAXII_N0000W4ShellitemParsingNameRoot.c)
 *     ?get@?$static_lazy@VFileExplorerColumnFilterTelemetryProvider@@@details@wil@@QEAAPEAVFileExplorerColumnFilterTelemetryProvider@@P6AXXZ@Z @ 0x180444F84 (-get@-$static_lazy@VFileExplorerColumnFilterTelemetryProvider@@@details@wil@@QEAAPEAVFileExplore.c)
 */

char __fastcall FileExplorerColumnFilterTelemetryProvider::PopupClosed<unsigned int &,unsigned int &,bool &,bool &,bool &,bool,bool &,enum ShellitemParsingNameRootLoc &,_tagpropertykey &>(
        unsigned int *a1,
        unsigned int *a2,
        _BYTE *a3,
        char *a4,
        _BYTE *a5,
        char *a6,
        char *a7,
        char *a8,
        __int64 a9)
{
  char result; // al
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r9
  char v17; // [rsp+20h] [rbp-38h]
  char v18; // [rsp+28h] [rbp-30h]
  char v19; // [rsp+30h] [rbp-28h]
  char v20; // [rsp+38h] [rbp-20h]
  char v21; // [rsp+40h] [rbp-18h]

  result = FileExplorerColumnFilterTelemetryProvider::IsEnabled((unsigned __int8)a1, (unsigned __int64)a2);
  if ( result )
  {
    wil::details::static_lazy<FileExplorerColumnFilterTelemetryProvider>::get(
      v14,
      _lambda_f4805c1431c231847f754f26d290bde3_::_lambda_invoker_cdecl_);
    v21 = *a8;
    v20 = *a7;
    v19 = *a6;
    LOBYTE(v15) = *a5;
    v18 = *a5;
    v17 = *a4;
    LOBYTE(v16) = *a3;
    return FileExplorerColumnFilterTelemetryProvider::PopupClosed_(v15, *a1, *a2, v16, v17, v18, v19, v20, v21, a9);
  }
  return result;
}
