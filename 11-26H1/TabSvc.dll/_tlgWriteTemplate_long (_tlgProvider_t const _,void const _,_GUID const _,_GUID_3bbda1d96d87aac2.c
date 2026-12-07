/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 * Callers:
 *     ?_ExecuteSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@K@Z
 *     ?_IsComposableSession@CServiceModule@@MEAA_NK@Z
 *     ?_IsRailSession@CServiceModule@@MEAA_NK@Z
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z
 *     ?_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z
 *     ?_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z
 *     ?_TryStartSystemProcesses@CServiceModule@@IEAAXPEAVCPenSession@@_N@Z
 *     ?CreatePenSession@CServiceModule@@UEAAPEAVCPenSession@@K@Z
 *     ?CreateProcessW@CPenProcess@@MEAAHPEAX@Z
 *     ?Initialize@CPenSession@@UEAAHXZ
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z
 *     ?OnRemoteConnect@CServiceModule@@QEAAXK@Z
 *     ?OnSessionLogoff@CServiceModule@@UEAAXK@Z
 *     ?OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z
 *     ?Start@CServiceModule@@QEAAHXZ
 *     ?StartPenProcessesForAllSessions@CServiceModule@@UEAAXXZ
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+50h] [rbp-28h]
  __int64 v8; // [rsp+58h] [rbp-20h]

  v7 = a5;
  v8 = 4LL;
  return tlgWriteTransfer_EtwEventWriteTransfer((__int64)&dword_1800491A8, a2, 0LL, 0LL, 3u, &v6);
}
