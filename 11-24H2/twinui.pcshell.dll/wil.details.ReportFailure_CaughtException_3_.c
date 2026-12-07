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
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  int v6; // eax
  int v10; // [rsp+20h] [rbp-1058h]
  int v11; // [rsp+28h] [rbp-1050h]
  int v12; // [rsp+40h] [rbp-1038h]
  char v13; // [rsp+48h] [rbp-1030h]
  _BYTE v14[16]; // [rsp+50h] [rbp-1028h] BYREF
  _BYTE v15[4120]; // [rsp+60h] [rbp-1018h] BYREF

  memset_0(v15, 0, (unsigned int)(v6 - 96));
  wil::details::ReportFailure_CaughtExceptionCommonNoReturnBase<3>(
    (__int64)v14,
    a1,
    a2,
    a3,
    v10,
    v11,
    a6,
    (__int64)v15,
    v12,
    v13);
}
