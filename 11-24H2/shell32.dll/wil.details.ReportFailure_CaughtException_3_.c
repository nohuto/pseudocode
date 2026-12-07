/*
 * XREFs of ??$ReportFailure_CaughtException@$02@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z
 * Callers:
 *     ?FailFast_CaughtException@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 * Callees:
 *     ??$ReportFailure_CaughtExceptionCommonNoReturnBase@$02@details@wil@@YA?AUResultStatus@01@PEAXIPEBD110PEAG_KW4SupportedExceptions@1@@Z
 *     _alloca_probe
 *     memset_0
 */

void __fastcall __noreturn wil::details::ReportFailure_CaughtException<3>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  int v6; // eax
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // [rsp+20h] [rbp-1048h]
  int v11; // [rsp+28h] [rbp-1040h]
  _BYTE v12[16]; // [rsp+50h] [rbp-1018h] BYREF
  _WORD v13[2052]; // [rsp+60h] [rbp-1008h] BYREF

  memset_0(v13, 0, (unsigned int)(v6 - 96));
  wil::details::ReportFailure_CaughtExceptionCommonNoReturnBase<3>((__int64)v12, a1, v8, v9, v10, v11, a6, v13);
}
