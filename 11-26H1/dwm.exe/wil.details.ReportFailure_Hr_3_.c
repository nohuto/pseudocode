/*
 * XREFs of ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110JW4FailureFlags@1@@Z
 * Callers:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 * Callees:
 *     ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 *     ?FromResult@ResultStatus@details@wil@@SA?AU123@J@Z
 */

void __fastcall __noreturn wil::details::ReportFailure_Hr<3>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  __int64 v6; // rax
  __int64 v7; // xmm0_8
  __int64 v8; // r9
  int v9; // r10d
  __int64 v10; // r11
  int v11; // [rsp+20h] [rbp-58h]
  __int64 v12; // [rsp+50h] [rbp-28h] BYREF
  int v13; // [rsp+58h] [rbp-20h]
  unsigned int v14[6]; // [rsp+60h] [rbp-18h] BYREF

  v6 = wil::details::ResultStatus::FromResult(v14, 0x8000FFFF);
  v7 = *(_QWORD *)v6;
  v13 = *(_DWORD *)(v6 + 8);
  v12 = v7;
  wil::details::ReportFailure_Base<3,0>(v10, v9, v8, v8, v11, a6, (unsigned int *)&v12);
}
