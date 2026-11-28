/*
 * XREFs of ??$ReportFailure_HrMsg@$02@details@wil@@YAXPEAXIPEBD110J1PEAD@Z @ 0x1800184EC
 * Callers:
 *     ?FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ @ 0x18001CAB8 (-FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ.c)
 * Callees:
 *     ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z @ 0x180017F1C (--$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailur.c)
 *     ?HrToNtStatus@details@wil@@YAJJ@Z @ 0x18001FF6C (-HrToNtStatus@details@wil@@YAJJ@Z.c)
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x180022174 (-PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z.c)
 *     _alloca_probe @ 0x180036960 (_alloca_probe.c)
 */

void __fastcall __noreturn wil::details::ReportFailure_HrMsg<3>(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  unsigned __int16 *v12; // rdx
  unsigned __int64 v13; // r8
  const char *v14; // r9
  int v15; // r9d
  char *v16; // [rsp+20h] [rbp-1058h]
  int v17; // [rsp+20h] [rbp-1058h]
  _DWORD v18[4]; // [rsp+50h] [rbp-1028h] BYREF
  _BYTE v19[4120]; // [rsp+60h] [rbp-1018h] BYREF

  v18[0] = -2147418113;
  v18[1] = wil::details::HrToNtStatus((wil::details *)0x8000FFFFLL, a2);
  v18[2] = 0;
  wil::details::PrintLoggingMessage((wil::details *)v19, v12, v13, v14, v16);
  wil::details::ReportFailure_Base<3,0>(a1, a2, a3, v15, v17, a6, (__int64)v18, (__int64)v19);
}
