/*
 * XREFs of ??$TipTestResult@IAEBGAEBIAEAIAEAIAEAIAEAIAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEAJAEAJAEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@AEAV123@AEA_N@FileExplorerColumnFilterTelemetryProvider@@SAX$$QEAIAEBGAEBIAEAI333AEA_N444444444AEAJ5AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@64@Z @ 0x18043F468
 * Callers:
 *     ?on_result@_tip_FileExplorerColumnFilterPopupTest@@QEAAXAEBUTipReportingInfo@@@Z @ 0x180445064 (-on_result@_tip_FileExplorerColumnFilterPopupTest@@QEAAXAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     ?IsEnabled@FileExplorerColumnFilterTelemetryProvider@@SA_NE_K@Z @ 0x180441CD4 (-IsEnabled@FileExplorerColumnFilterTelemetryProvider@@SA_NE_K@Z.c)
 *     ?TipTestResult_@FileExplorerColumnFilterTelemetryProvider@@QEAAXIGIIIII_N000000000JJV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@10@Z @ 0x180443110 (-TipTestResult_@FileExplorerColumnFilterTelemetryProvider@@QEAAXIGIIIII_N000000000JJV-$time_poin.c)
 *     ?get@?$static_lazy@VFileExplorerColumnFilterTelemetryProvider@@@details@wil@@QEAAPEAVFileExplorerColumnFilterTelemetryProvider@@P6AXXZ@Z @ 0x180444F84 (-get@-$static_lazy@VFileExplorerColumnFilterTelemetryProvider@@@details@wil@@QEAAPEAVFileExplore.c)
 */

char __fastcall FileExplorerColumnFilterTelemetryProvider::TipTestResult<unsigned int,unsigned short const &,unsigned int const &,unsigned int &,unsigned int &,unsigned int &,unsigned int &,bool &,bool &,bool &,bool &,bool &,bool &,bool &,bool &,bool &,bool &,long &,long &,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>> &,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>> &,bool &>(
        _DWORD *a1,
        unsigned __int16 *a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        char *a8,
        char *a9,
        char *a10,
        char *a11,
        char *a12,
        char *a13,
        char *a14,
        char *a15,
        char *a16,
        char *a17,
        _DWORD *a18,
        _DWORD *a19,
        __int64 *a20,
        __int64 *a21,
        char *a22)
{
  char result; // al
  __int64 v27; // rcx

  result = FileExplorerColumnFilterTelemetryProvider::IsEnabled((unsigned __int8)a1, (unsigned __int64)a2);
  if ( result )
  {
    wil::details::static_lazy<FileExplorerColumnFilterTelemetryProvider>::get(
      v27,
      _lambda_f4805c1431c231847f754f26d290bde3_::_lambda_invoker_cdecl_);
    return FileExplorerColumnFilterTelemetryProvider::TipTestResult_(
             *a5,
             *a1,
             *a2,
             *a3,
             *a4,
             *a5,
             *a6,
             *a7,
             *a8,
             *a9,
             *a10,
             *a11,
             *a12,
             *a13,
             *a14,
             *a15,
             *a16,
             *a17,
             *a18,
             *a19,
             *a20,
             *a21,
             *a22);
  }
  return result;
}
