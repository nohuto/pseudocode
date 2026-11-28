/*
 * XREFs of ??$ReportFailure_NtStatus@$02@details@wil@@YAJPEAXIPEBD110J@Z @ 0x18013C3B8
 * Callers:
 *     ?_FailFast_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18013C4E4 (-_FailFast_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 * Callees:
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x180078424 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z @ 0x180122C48 (--$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailur.c)
 */

void __fastcall __noreturn wil::details::ReportFailure_NtStatus<3>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        wil::details *a7)
{
  __int64 v8; // r9
  __int64 v9; // [rsp+20h] [rbp-48h]
  _DWORD v10[6]; // [rsp+50h] [rbp-18h] BYREF

  v10[0] = wil::details::NtStatusToHr((wil::details *)(unsigned int)a7);
  v10[1] = (_DWORD)a7;
  v10[2] = 1;
  wil::details::ReportFailure_Base<3,0>(
    a1,
    0x2Au,
    (__int64)"mincore\\ioringlib\\src\\ioring.cpp",
    v8,
    v9,
    a6,
    (__int64)v10,
    0LL);
}
