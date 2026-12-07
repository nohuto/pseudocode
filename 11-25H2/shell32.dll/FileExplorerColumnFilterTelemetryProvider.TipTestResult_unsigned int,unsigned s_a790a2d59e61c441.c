/*
 * XREFs of ??$TipTestResult@IAEBGAEBIAEAIAEAIAEAIAEAIAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEAJAEAJAEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@AEAV123@AEA_N@FileExplorerColumnFilterTelemetryProvider@@SAX$$QEAIAEBGAEBIAEAI333AEA_N444444444AEAJ5AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@64@Z
 * Callers:
 *     ?on_result@_tip_FileExplorerColumnFilterPopupTest@@QEAAXAEBUTipReportingInfo@@@Z
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerColumnFilterTelemetryProvider@@@details@wil@@QEAAPEAVFileExplorerColumnFilterTelemetryProvider@@P6AXXZ@Z
 *     ?IsEnabled@FileExplorerColumnFilterTelemetryProvider@@SA_NE_K@Z
 *     ?TipTestResult_@FileExplorerColumnFilterTelemetryProvider@@QEAAXIGIIIII_N000000000JJV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@10@Z
 */

char __fastcall FileExplorerColumnFilterTelemetryProvider::TipTestResult<unsigned int,unsigned short const &,unsigned int const &,unsigned int &,unsigned int &,unsigned int &,unsigned int &,bool &,bool &,bool &,bool &,bool &,bool &,bool &,bool &,bool &,bool &,long &,long &,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>> &,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>> &,bool &>(
        int *a1,
        __int16 *a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6,
        int *a7,
        unsigned __int8 *a8,
        unsigned __int8 *a9,
        unsigned __int8 *a10,
        unsigned __int8 *a11,
        unsigned __int8 *a12,
        unsigned __int8 *a13,
        unsigned __int8 *a14,
        unsigned __int8 *a15,
        unsigned __int8 *a16,
        unsigned __int8 *a17,
        int *a18,
        int *a19,
        __int64 *a20,
        __int64 *a21,
        unsigned __int8 *a22)
{
  char result; // al
  __int64 v27; // rcx

  result = FileExplorerColumnFilterTelemetryProvider::IsEnabled((__int64)a1);
  if ( result )
  {
    wil::details::static_lazy<FileExplorerColumnFilterTelemetryProvider>::get(
      v27,
      (void (__cdecl *)())_lambda_f4805c1431c231847f754f26d290bde3_::_lambda_invoker_cdecl_);
    return FileExplorerColumnFilterTelemetryProvider::TipTestResult_(
             (unsigned int)*a5,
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
