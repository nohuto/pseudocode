/*
 * XREFs of ?on_result@_tip_FileExplorerColumnFilterPopupTest@@QEAAXAEBUTipReportingInfo@@@Z
 * Callers:
 *     ?on_result@?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@EEAAXAEBUTipReportingInfo@@@Z
 * Callees:
 *     ??$TipTestResult@IAEBGAEBIAEAIAEAIAEAIAEAIAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEAJAEAJAEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@AEAV123@AEA_N@FileExplorerColumnFilterTelemetryProvider@@SAX$$QEAIAEBGAEBIAEAI333AEA_N444444444AEAJ5AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@64@Z
 */

void __fastcall _tip_FileExplorerColumnFilterPopupTest::on_result(
        _tip_FileExplorerColumnFilterPopupTest *this,
        const struct TipReportingInfo *a2)
{
  int v2; // [rsp+100h] [rbp+18h] BYREF

  v2 = *((unsigned __int8 *)a2 + 40);
  FileExplorerColumnFilterTelemetryProvider::TipTestResult<unsigned int,unsigned short const &,unsigned int const &,unsigned int &,unsigned int &,unsigned int &,unsigned int &,bool &,bool &,bool &,bool &,bool &,bool &,bool &,bool &,bool &,bool &,long &,long &,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>> &,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>> &,bool &>(
    &v2,
    (__int16 *)a2 + 21,
    (int *)a2 + 25,
    (int *)this + 4,
    (int *)this + 5,
    (int *)this + 6,
    (int *)this + 7,
    (unsigned __int8 *)this + 32,
    (unsigned __int8 *)this + 33,
    (unsigned __int8 *)this + 34,
    (unsigned __int8 *)this + 35,
    (unsigned __int8 *)this + 36,
    (unsigned __int8 *)this + 37,
    (unsigned __int8 *)this + 38,
    (unsigned __int8 *)this + 39,
    (unsigned __int8 *)this + 40,
    (unsigned __int8 *)this + 41,
    (int *)this + 11,
    (int *)this + 12,
    (__int64 *)this + 7,
    (__int64 *)this + 8,
    (unsigned __int8 *)this + 72);
}
