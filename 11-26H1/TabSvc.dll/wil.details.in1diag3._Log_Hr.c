/*
 * XREFs of ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 * Callers:
 *     ?_ShutdownCoreMessagingThread@CServiceModule@@IEAAJXZ
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ
 * Callees:
 *     ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110JW4FailureFlags@1@@Z
 */

void __fastcall wil::details::in1diag3::_Log_Hr(wil::details::in1diag3 *this, __int64 a2, __int64 a3, const char *a4)
{
  wil::details *v4; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v4) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<2>(
    (__int64)this,
    a2,
    (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
    0LL,
    0LL,
    retaddr,
    v4);
}
