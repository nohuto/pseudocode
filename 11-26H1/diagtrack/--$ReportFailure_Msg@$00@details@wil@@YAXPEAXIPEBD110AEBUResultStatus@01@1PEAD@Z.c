/*
 * XREFs of ??$ReportFailure_Msg@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z @ 0x18031B8A4
 * Callers:
 *     ??$ReportFailure_GetLastErrorHrMsg@$00@details@wil@@YAJPEAXIPEBD1101PEAD@Z @ 0x18031B7F0 (--$ReportFailure_GetLastErrorHrMsg@$00@details@wil@@YAJPEAXIPEBD1101PEAD@Z.c)
 *     ??$ReportFailure_HrMsg@$00@details@wil@@YAXPEAXIPEBD110J1PEAD@Z @ 0x1803340F8 (--$ReportFailure_HrMsg@$00@details@wil@@YAXPEAXIPEBD110J1PEAD@Z.c)
 * Callees:
 *     ?PrintLoggingMessage@details@wil@@YAXPEA_W_KPEBDPEAD@Z @ 0x1801EBD90 (-PrintLoggingMessage@details@wil@@YAXPEA_W_KPEBDPEAD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEB_WW4ReportFailureOptions@01@W4FailureFlags@1@@Z @ 0x1802296C8 (--$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEB_WW4ReportFailu.c)
 *     _alloca_probe @ 0x180364C00 (_alloca_probe.c)
 */

__int64 __fastcall wil::details::ReportFailure_Msg<1>(
        int a1,
        wchar_t *a2,
        int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        unsigned __int64 a8,
        char *a9)
{
  int v11; // ebp
  int v12; // r9d
  int v14; // [rsp+20h] [rbp-1068h]
  wchar_t v15[2048]; // [rsp+50h] [rbp-1038h] BYREF

  v11 = (int)a2;
  wil::details::PrintLoggingMessage(v15, a2, a8, a9);
  return wil::details::ReportFailure_Base<1,0>(a1, v11, a3, v12, v14, a6, a7, (__int64)v15);
}
