/*
 * XREFs of ??$ReportFailure_HrMsg@$00@details@wil@@YAXPEAXIPEBD110J1PEAD@Z
 * Callers:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 * Callees:
 *     ??$ReportFailure_Msg@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 */

void __fastcall wil::details::ReportFailure_HrMsg<1>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        wil::details *a7,
        unsigned __int64 a8,
        char *a9)
{
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // r10
  int v12; // [rsp+20h] [rbp-48h]
  unsigned int v13[6]; // [rsp+50h] [rbp-18h] BYREF

  v13[0] = (unsigned int)a7;
  v13[2] = 0;
  v13[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7);
  wil::details::ReportFailure_Msg<1>(v11, (unsigned __int16 *)(unsigned int)v9, v10, v9, v12, a6, v13, a8, a9);
}
