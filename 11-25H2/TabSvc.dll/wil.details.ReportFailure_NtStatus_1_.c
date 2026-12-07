/*
 * XREFs of ??$ReportFailure_NtStatus@$00@details@wil@@YAJPEAXIPEBD110J@Z
 * Callers:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 * Callees:
 *     ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 *     ?NtStatusToHr@details@wil@@YAJJ@Z
 */

__int64 __fastcall wil::details::ReportFailure_NtStatus<1>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        wil::details *a7)
{
  unsigned int v8; // edi
  __int64 v9; // r9
  int v11; // [rsp+20h] [rbp-48h]
  unsigned int v12[6]; // [rsp+50h] [rbp-18h] BYREF

  v8 = wil::details::NtStatusToHr((wil::details *)(unsigned int)a7);
  v12[0] = v8;
  v12[1] = (unsigned int)a7;
  v12[2] = 1;
  wil::details::ReportFailure_Base<1,0>(
    a1,
    0x346u,
    (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
    v9,
    v11,
    a6,
    v12);
  return v8;
}
