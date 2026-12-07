/*
 * XREFs of WPP_SF_s
 * Callers:
 *     ?_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z
 *     ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z
 *     ?_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z
 *     ?_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z
 *     ?_SetServiceTypeAutoStart@CServiceModule@@MEAAHXZ
 *     ?_ShutdownCoreMessagingThread@CServiceModule@@IEAAJXZ
 *     ?_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z
 *     ?CreatePenSession@CServiceModule@@UEAAPEAVCPenSession@@K@Z
 *     ?CreateWatchDogThread@CPenProcess@@MEAAXXZ
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z
 *     ?GetDuplicateToken@CPenProcess@@EEAAHPEAXPEAPEAXH@Z
 *     ?GetPenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z
 *     ?Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z
 *     ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z
 *     ?OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnRemoteConnect@CServiceModule@@QEAAXK@Z
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSessionLogoff@CServiceModule@@UEAAXK@Z
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z
 *     ?OnSessionLogon@CServiceModule@@UEAAXK@Z
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z
 *     ?OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z
 *     ?OpenMutexInSession@@YAPEAXKPEAGK@Z
 *     ?OpenProcessMutexInSession@CPenProcess@@MEAAPEAXXZ
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z
 *     ?s_CoreMessagingThreadProc@CServiceModule@@KAKPEAX@Z
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ
 *     ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z
 *     ?Start@CServiceModule@@QEAAHXZ
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ
 *     ?StartPenProcessAsSystem@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z
 *     ?StartPenProcessAsUser@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z
 *     ?StartTabletPCRegistryWatcher@CServiceModule@@QEAA_NXZ
 *     ?StaticWatchDogThreadProc@CPenProcess@@KAKPEAX@Z
 *     ?Stop@CPenProcess@@UEAAHXZ
 *     ?Stop@CServiceModule@@QEAAXXZ
 *     ?UpdateVersionString@@YAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_s(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4)
{
  __int64 v4; // rax
  __int64 v5; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( a4[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  if ( !a4 )
  {
    a4 = "NULL";
  }
  return EtwTraceMessage(a1, 43LL, a3, a2, a4, v5, 0LL);
}
