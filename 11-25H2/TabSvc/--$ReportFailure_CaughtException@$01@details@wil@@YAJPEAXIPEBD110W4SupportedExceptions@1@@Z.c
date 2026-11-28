/*
 * XREFs of ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z @ 0x180019640
 * Callers:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18002202C (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 * Callees:
 *     ??$ReportFailure_CaughtExceptionCommon@$01@details@wil@@YA?AUResultStatus@01@PEAXIPEBD110PEAG_KW4SupportedExceptions@1@@Z @ 0x1800196E4 (--$ReportFailure_CaughtExceptionCommon@$01@details@wil@@YA-AUResultStatus@01@PEAXIPEBD110PEAG_KW.c)
 *     memset_0 @ 0x180037BD2 (memset_0.c)
 *     __security_check_cookie @ 0x180037C10 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180037CD0 (_alloca_probe.c)
 */

__int64 __fastcall wil::details::ReportFailure_CaughtException<2>(int a1, int a2)
{
  int v4; // r9d
  char v6; // [rsp+60h] [rbp-1028h] BYREF
  _BYTE v7[4096]; // [rsp+70h] [rbp-1018h] BYREF

  memset_0(v7, 0, sizeof(v7));
  return (unsigned int)*(_QWORD *)wil::details::ReportFailure_CaughtExceptionCommon<2>((unsigned int)&v6, a1, a2, v4);
}
