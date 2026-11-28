/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800014A0
 * Callers:
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z @ 0x18000F0E0 (-SetServiceStatusHelper@CServiceModule@@QEAAXK@Z.c)
 *     ?CreatePenSession@CServiceModule@@UEAAPEAVCPenSession@@K@Z @ 0x18001C4E0 (-CreatePenSession@CServiceModule@@UEAAPEAVCPenSession@@K@Z.c)
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x180021578 (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?OnRemoteConnect@CServiceModule@@QEAAXK@Z @ 0x18002168C (-OnRemoteConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?OnSessionLogoff@CServiceModule@@UEAAXK@Z @ 0x180021760 (-OnSessionLogoff@CServiceModule@@UEAAXK@Z.c)
 *     ?OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z @ 0x180021E98 (-OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z.c)
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x1800230BC (-RemovePenSession@CServiceModule@@QEAAXK@Z.c)
 *     ?Start@CServiceModule@@QEAAHXZ @ 0x18002546C (-Start@CServiceModule@@QEAAHXZ.c)
 *     ?StartPenProcessesForAllSessions@CServiceModule@@UEAAXXZ @ 0x180025E50 (-StartPenProcessesForAllSessions@CServiceModule@@UEAAXXZ.c)
 *     ?_ExecuteSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@K@Z @ 0x180027970 (-_ExecuteSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@K@Z.c)
 *     ?_IsComposableSession@CServiceModule@@MEAA_NK@Z @ 0x180028200 (-_IsComposableSession@CServiceModule@@MEAA_NK@Z.c)
 *     ?_IsRailSession@CServiceModule@@MEAA_NK@Z @ 0x1800282A0 (-_IsRailSession@CServiceModule@@MEAA_NK@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z @ 0x180028B30 (-_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z @ 0x180029B10 (-_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x18002A338 (-_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?_TryStartSystemProcesses@CServiceModule@@IEAAXPEAVCPenSession@@_N@Z @ 0x18002AC10 (-_TryStartSystemProcesses@CServiceModule@@IEAAXPEAVCPenSession@@_N@Z.c)
 *     ?CreateProcessW@CPenProcess@@MEAAHPEAX@Z @ 0x180030D60 (-CreateProcessW@CPenProcess@@MEAAHPEAX@Z.c)
 *     ?Initialize@CPenSession@@UEAAHXZ @ 0x1800330E0 (-Initialize@CPenSession@@UEAAHXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x180001150 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180015A10 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD v6[6]; // [rsp+30h] [rbp-48h] BYREF

  v6[4] = a5;
  v6[5] = 4LL;
  return tlgWriteTransfer_EtwEventWriteTransfer((__int64)&dword_1800491A8, a2, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
}
