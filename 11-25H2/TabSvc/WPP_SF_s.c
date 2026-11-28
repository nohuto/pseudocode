/*
 * XREFs of WPP_SF_s @ 0x1800314E8
 * Callers:
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x180002C20 (-CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z.c)
 *     ?OpenMutexInSession@@YAPEAXKPEAGK@Z @ 0x180002DF0 (-OpenMutexInSession@@YAPEAXKPEAGK@Z.c)
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z @ 0x18000FCC0 (-SetServiceStatusHelper@CServiceModule@@QEAAXK@Z.c)
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z @ 0x1800108D0 (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z.c)
 *     ?StartTabletPCRegistryWatcher@CServiceModule@@QEAA_NXZ @ 0x1800110A0 (-StartTabletPCRegistryWatcher@CServiceModule@@QEAA_NXZ.c)
 *     ?OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180011200 (-OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180011D40 (-EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z @ 0x1800123C0 (-HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z.c)
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180012830 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180013620 (-OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180013790 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180013BB0 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z @ 0x1800150E0 (-Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z.c)
 *     ?_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z @ 0x180015F0C (-_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z.c)
 *     ?CreatePenSession@CServiceModule@@UEAAPEAVCPenSession@@K@Z @ 0x18001DCC0 (-CreatePenSession@CServiceModule@@UEAAPEAVCPenSession@@K@Z.c)
 *     ?GetPenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180020EF0 (-GetPenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z @ 0x1800214FC (-Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z.c)
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x180022588 (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?OnRemoteConnect@CServiceModule@@QEAAXK@Z @ 0x18002269C (-OnRemoteConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?OnSessionLogoff@CServiceModule@@UEAAXK@Z @ 0x180022780 (-OnSessionLogoff@CServiceModule@@UEAAXK@Z.c)
 *     ?OnSessionLogon@CServiceModule@@UEAAXK@Z @ 0x1800229A0 (-OnSessionLogon@CServiceModule@@UEAAXK@Z.c)
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180022CC0 (-OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z @ 0x180022E2C (-OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z.c)
 *     ?OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z @ 0x180022FEC (-OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z.c)
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x18002314C (-OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x18002448C (-RemovePenSession@CServiceModule@@QEAAXK@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ @ 0x1800254E0 (-ServiceMainBegin@CServiceModule@@UEAAHXZ.c)
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x180025DC8 (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 *     ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z @ 0x180026010 (-ServiceStopCallback@CServiceModule@@SAXPEAXE@Z.c)
 *     ?Start@CServiceModule@@QEAAHXZ @ 0x1800267DC (-Start@CServiceModule@@QEAAHXZ.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x1800269FC (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?StartPenProcessAsSystem@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180026B00 (-StartPenProcessAsSystem@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 *     ?StartPenProcessAsUser@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180026DE0 (-StartPenProcessAsUser@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 *     ?Stop@CServiceModule@@QEAAXXZ @ 0x1800272A0 (-Stop@CServiceModule@@QEAAXXZ.c)
 *     ?UpdateVersionString@@YAXXZ @ 0x180027D4C (-UpdateVersionString@@YAXXZ.c)
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z @ 0x180029DD4 (-_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z.c)
 *     ?_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z @ 0x18002A918 (-_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z @ 0x18002AE48 (-_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z.c)
 *     ?_SetServiceTypeAutoStart@CServiceModule@@MEAAHXZ @ 0x18002B200 (-_SetServiceTypeAutoStart@CServiceModule@@MEAAHXZ.c)
 *     ?_ShutdownCoreMessagingThread@CServiceModule@@IEAAJXZ @ 0x18002B4D4 (-_ShutdownCoreMessagingThread@CServiceModule@@IEAAJXZ.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x18002B62C (-_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?s_CoreMessagingThreadProc@CServiceModule@@KAKPEAX@Z @ 0x18002F6D0 (-s_CoreMessagingThreadProc@CServiceModule@@KAKPEAX@Z.c)
 *     ?CreateWatchDogThread@CPenProcess@@MEAAXXZ @ 0x180032D20 (-CreateWatchDogThread@CPenProcess@@MEAAXXZ.c)
 *     ?GetDuplicateToken@CPenProcess@@EEAAHPEAXPEAPEAXH@Z @ 0x180033590 (-GetDuplicateToken@CPenProcess@@EEAAHPEAXPEAPEAXH@Z.c)
 *     ?OpenProcessMutexInSession@CPenProcess@@MEAAPEAXXZ @ 0x1800339A0 (-OpenProcessMutexInSession@CPenProcess@@MEAAPEAXXZ.c)
 *     ?StaticWatchDogThreadProc@CPenProcess@@KAKPEAX@Z @ 0x1800340D0 (-StaticWatchDogThreadProc@CPenProcess@@KAKPEAX@Z.c)
 *     ?Stop@CPenProcess@@UEAAHXZ @ 0x1800342B0 (-Stop@CPenProcess@@UEAAHXZ.c)
 *     ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z @ 0x180035F00 (-_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z.c)
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x180036334 (-OpenEventInSession@@YAPEAXKPEAGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_s(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *(_BYTE *)(a4 + v4) );
  }
  return EtwTraceMessage(a1, 43LL, a3);
}
