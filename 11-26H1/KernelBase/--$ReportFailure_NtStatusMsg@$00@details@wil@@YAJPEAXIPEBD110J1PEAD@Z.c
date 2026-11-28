/*
 * XREFs of ??$ReportFailure_NtStatusMsg@$00@details@wil@@YAJPEAXIPEBD110J1PEAD@Z @ 0x180075A60
 * Callers:
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800570A8 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 * Callees:
 *     ??$ReportFailure_Msg@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z @ 0x180076954 (--$ReportFailure_Msg@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x180078424 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 */

__int64 __fastcall wil::details::ReportFailure_NtStatusMsg<1>(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        wil::details *a7,
        unsigned __int64 a8,
        char *a9)
{
  unsigned int v12; // edi
  int v14; // [rsp+20h] [rbp-68h]
  _DWORD v15[14]; // [rsp+50h] [rbp-38h] BYREF

  v12 = wil::details::NtStatusToHr((wil::details *)(unsigned int)a7, a2);
  v15[0] = v12;
  v15[1] = (_DWORD)a7;
  v15[2] = 1;
  wil::details::ReportFailure_Msg<1>(a1, a2, a3, a8, v14, a6, (__int64)v15, a8, a9);
  return v12;
}
