/*
 * XREFs of ?on_result@_tip_FileExplorerColumnFilterPopupTest@@QEAAXAEBUTipReportingInfo@@@Z @ 0x180445064
 * Callers:
 *     ?on_result@?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@EEAAXAEBUTipReportingInfo@@@Z @ 0x180445050 (-on_result@-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@EEAAXAEBUTip.c)
 * Callees:
 *     ??$TipTestResult@IAEBGAEBIAEAIAEAIAEAIAEAIAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEAJAEAJAEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@AEAV123@AEA_N@FileExplorerColumnFilterTelemetryProvider@@SAX$$QEAIAEBGAEBIAEAI333AEA_N444444444AEAJ5AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@64@Z @ 0x18043F468 (--$TipTestResult@IAEBGAEBIAEAIAEAIAEAIAEAIAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEA_NAEAJ.c)
 */

void __fastcall _tip_FileExplorerColumnFilterPopupTest::on_result(
        _tip_FileExplorerColumnFilterPopupTest *this,
        const struct TipReportingInfo *a2)
{
  int v2; // [rsp+100h] [rbp+18h] BYREF

  v2 = *((unsigned __int8 *)a2 + 40);
  FileExplorerColumnFilterTelemetryProvider::TipTestResult<unsigned int,unsigned short const &,unsigned int const &,unsigned int &,unsigned int &,unsigned int &,unsigned int &,bool &,bool &,bool &,bool &,bool &,bool &,bool &,bool &,bool &,bool &,long &,long &,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>> &,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>> &,bool &>(
    &v2,
    (unsigned __int16 *)a2 + 21,
    (_DWORD *)a2 + 25,
    (_DWORD *)this + 4,
    (_DWORD *)this + 5,
    (_DWORD *)this + 6,
    (_DWORD *)this + 7,
    (char *)this + 32,
    (char *)this + 33,
    (char *)this + 34,
    (char *)this + 35,
    (char *)this + 36,
    (char *)this + 37,
    (char *)this + 38,
    (char *)this + 39,
    (char *)this + 40,
    (char *)this + 41,
    (_DWORD *)this + 11,
    (_DWORD *)this + 12,
    (__int64 *)this + 7,
    (__int64 *)this + 8,
    (char *)this + 72);
}
