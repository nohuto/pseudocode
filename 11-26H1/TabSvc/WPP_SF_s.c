/*
 * XREFs of WPP_SF_s @ 0x18002FB14
 * Callers:
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x180002A70 (-CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z.c)
 *     ?OpenMutexInSession@@YAPEAXKPEAGK@Z @ 0x180002C40 (-OpenMutexInSession@@YAPEAXKPEAGK@Z.c)
 *     ?Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z @ 0x18000EA80 (-Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z.c)
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z @ 0x18000F0E0 (-SetServiceStatusHelper@CServiceModule@@QEAAXK@Z.c)
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z @ 0x18000FEE0 (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z.c)
 *     ?OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180010B90 (-OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180011718 (-EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z @ 0x180011E60 (-HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z.c)
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x1800122C0 (-OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180012430 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180012850 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z @ 0x180014854 (-_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z.c)
 *     ?CreatePenSession@CServiceModule@@UEAAPEAVCPenSession@@K@Z @ 0x18001C4E0 (-CreatePenSession@CServiceModule@@UEAAPEAVCPenSession@@K@Z.c)
 *     ?GetPenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x18001FAF4 (-GetPenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z @ 0x180020148 (-Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z.c)
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180020FA0 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x180021578 (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?OnRemoteConnect@CServiceModule@@QEAAXK@Z @ 0x18002168C (-OnRemoteConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?OnSessionLogoff@CServiceModule@@UEAAXK@Z @ 0x180021760 (-OnSessionLogoff@CServiceModule@@UEAAXK@Z.c)
 *     ?OnSessionLogon@CServiceModule@@UEAAXK@Z @ 0x180021880 (-OnSessionLogon@CServiceModule@@UEAAXK@Z.c)
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180021B88 (-OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z @ 0x180021CEC (-OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z.c)
 *     ?OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z @ 0x180021E98 (-OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z.c)
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180021FF0 (-OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x1800230BC (-RemovePenSession@CServiceModule@@QEAAXK@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ @ 0x1800241E0 (-ServiceMainBegin@CServiceModule@@UEAAHXZ.c)
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x180024A74 (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 *     ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z @ 0x180024CC0 (-ServiceStopCallback@CServiceModule@@SAXPEAXE@Z.c)
 *     ?Start@CServiceModule@@QEAAHXZ @ 0x18002546C (-Start@CServiceModule@@QEAAHXZ.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x180025754 (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?StartPenProcessAsSystem@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180025850 (-StartPenProcessAsSystem@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 *     ?StartPenProcessAsUser@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180025B30 (-StartPenProcessAsUser@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 *     ?StartTabletPCRegistryWatcher@CServiceModule@@QEAA_NXZ @ 0x180025F80 (-StartTabletPCRegistryWatcher@CServiceModule@@QEAA_NXZ.c)
 *     ?Stop@CServiceModule@@QEAAXXZ @ 0x180026080 (-Stop@CServiceModule@@QEAAXXZ.c)
 *     ?UpdateVersionString@@YAXXZ @ 0x180026A58 (-UpdateVersionString@@YAXXZ.c)
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z @ 0x180028B30 (-_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z.c)
 *     ?_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z @ 0x1800295F0 (-_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z @ 0x180029B10 (-_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z.c)
 *     ?_SetServiceTypeAutoStart@CServiceModule@@MEAAHXZ @ 0x180029F50 (-_SetServiceTypeAutoStart@CServiceModule@@MEAAHXZ.c)
 *     ?_ShutdownCoreMessagingThread@CServiceModule@@IEAAJXZ @ 0x18002A234 (-_ShutdownCoreMessagingThread@CServiceModule@@IEAAJXZ.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x18002A338 (-_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?s_CoreMessagingThreadProc@CServiceModule@@KAKPEAX@Z @ 0x18002DCE0 (-s_CoreMessagingThreadProc@CServiceModule@@KAKPEAX@Z.c)
 *     ?CreateWatchDogThread@CPenProcess@@MEAAXXZ @ 0x1800310C0 (-CreateWatchDogThread@CPenProcess@@MEAAXXZ.c)
 *     ?GetDuplicateToken@CPenProcess@@EEAAHPEAXPEAPEAXH@Z @ 0x180031940 (-GetDuplicateToken@CPenProcess@@EEAAHPEAXPEAPEAXH@Z.c)
 *     ?OpenProcessMutexInSession@CPenProcess@@MEAAPEAXXZ @ 0x180031D50 (-OpenProcessMutexInSession@CPenProcess@@MEAAPEAXXZ.c)
 *     ?StaticWatchDogThreadProc@CPenProcess@@KAKPEAX@Z @ 0x180032490 (-StaticWatchDogThreadProc@CPenProcess@@KAKPEAX@Z.c)
 *     ?Stop@CPenProcess@@UEAAHXZ @ 0x180032670 (-Stop@CPenProcess@@UEAAHXZ.c)
 *     ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z @ 0x1800343D0 (-_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z.c)
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x1800348DC (-OpenEventInSession@@YAPEAXKPEAGK@Z.c)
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
