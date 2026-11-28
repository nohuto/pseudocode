/*
 * XREFs of ??$ReportFailure_CaughtException@$02@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z @ 0x18027DF80
 * Callers:
 *     ?FailFast_CaughtException@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18027FE68 (-FailFast_CaughtException@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 * Callees:
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     ??$ReportFailure_CaughtExceptionCommon@$02@details@wil@@YA?AUResultStatus@01@PEAXIPEBD110PEA_W_KW4SupportedExceptions@1@@Z @ 0x18027DFE0 (--$ReportFailure_CaughtExceptionCommon@$02@details@wil@@YA-AUResultStatus@01@PEAXIPEBD110PEA_W_K.c)
 *     _alloca_probe @ 0x180352CB0 (_alloca_probe.c)
 */

void __fastcall __noreturn wil::details::ReportFailure_CaughtException<3>(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  int v6; // eax
  char v10; // [rsp+50h] [rbp-1028h] BYREF
  _BYTE v11[4120]; // [rsp+60h] [rbp-1018h] BYREF

  memset_0(v11, 0, (unsigned int)(v6 - 96));
  wil::details::ReportFailure_CaughtExceptionCommon<3>((unsigned int)&v10, a1, a2, a3);
}
