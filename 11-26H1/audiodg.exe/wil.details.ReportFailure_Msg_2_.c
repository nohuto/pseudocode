/*
 * XREFs of ??$ReportFailure_Msg@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z
 * Callers:
 *     ??$ReportFailure_HrMsg@$01@details@wil@@YAXPEAXIPEBD110J1PEAD@Z
 * Callees:
 *     ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

void __fastcall wil::details::ReportFailure_Msg<2>(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        unsigned int *a7,
        unsigned __int64 a8,
        char *a9)
{
  int v11; // ebp
  int v12; // [rsp+40h] [rbp-1048h]
  _WORD v13[2048]; // [rsp+50h] [rbp-1038h] BYREF

  v11 = (int)a2;
  wil::details::PrintLoggingMessage((wil::details *)v13, a2, a8, a9);
  wil::details::ReportFailure_Base<2,0>(a1, v11, a3, 0LL, 0LL, a6, a7, v13, v12, 0);
}
