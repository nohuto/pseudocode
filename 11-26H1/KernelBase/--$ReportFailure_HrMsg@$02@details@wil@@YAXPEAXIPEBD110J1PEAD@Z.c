/*
 * XREFs of ??$ReportFailure_HrMsg@$02@details@wil@@YAXPEAXIPEBD110J1PEAD@Z @ 0x180122A58
 * Callers:
 *     ?FailFast_IfMsg@in1diag3@details@wil@@YA_NPEAXIPEBD_N1ZZ @ 0x1801229F0 (-FailFast_IfMsg@in1diag3@details@wil@@YA_NPEAXIPEBD_N1ZZ.c)
 * Callees:
 *     ?HrToNtStatus@details@wil@@YAJJ@Z @ 0x1800763F4 (-HrToNtStatus@details@wil@@YAJJ@Z.c)
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x180078750 (-PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z.c)
 *     ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z @ 0x180122C48 (--$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailur.c)
 *     __chkstk_1 @ 0x1801981B5 (__chkstk_1.c)
 */

void __fastcall __noreturn wil::details::ReportFailure_HrMsg<3>(int a1, int a2, int a3)
{
  unsigned __int16 *v6; // rdx
  __int64 v7; // r8
  va_list v8; // r9
  int v9; // r9d
  _BYTE v10[4120]; // [rsp+60h] [rbp-1018h] BYREF

  wil::details::HrToNtStatus((wil::details *)0x8000FFFFLL);
  wil::details::PrintLoggingMessage((wil::details *)v10, v6, v7, v8);
  wil::details::ReportFailure_Base<3,0>(a1, a2, a3, v9);
}
