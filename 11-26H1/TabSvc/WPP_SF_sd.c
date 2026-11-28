/*
 * XREFs of WPP_SF_sd @ 0x18002FB78
 * Callers:
 *     ?OpenMutexInSession@@YAPEAXKPEAGK@Z @ 0x180002C40 (-OpenMutexInSession@@YAPEAXKPEAGK@Z.c)
 *     ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x180002FA0 (-_OpenSessionDirectory@@YAPEAXK@Z.c)
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z @ 0x18000F0E0 (-SetServiceStatusHelper@CServiceModule@@QEAAXK@Z.c)
 *     ?OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180010B90 (-OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?AddUserAgentString@@YAJK@Z @ 0x180010E30 (-AddUserAgentString@@YAJK@Z.c)
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180011718 (-EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z @ 0x180011E60 (-HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z.c)
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x1800122C0 (-OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180012430 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180012E10 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ?RemoveUserAgentString@@YAJK@Z @ 0x180014938 (-RemoveUserAgentString@@YAJK@Z.c)
 *     ?CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ @ 0x18001C144 (-CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ.c)
 *     ?CreatePenSession@CServiceModule@@UEAAPEAVCPenSession@@K@Z @ 0x18001C4E0 (-CreatePenSession@CServiceModule@@UEAAPEAVCPenSession@@K@Z.c)
 *     ?GetPenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x18001FAF4 (-GetPenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?OnSessionLogon@CServiceModule@@UEAAXK@Z @ 0x180021880 (-OnSessionLogon@CServiceModule@@UEAAXK@Z.c)
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180021B88 (-OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z @ 0x180021CEC (-OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z.c)
 *     ?OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z @ 0x180021E98 (-OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z.c)
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180021FF0 (-OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?QuerySessionConnectState@CServiceModule@@MEAA?AW4_WTS_CONNECTSTATE_CLASS@@K@Z @ 0x180022330 (-QuerySessionConnectState@CServiceModule@@MEAA-AW4_WTS_CONNECTSTATE_CLASS@@K@Z.c)
 *     ?RegisterServiceCtrlHandlerW@CServiceModule@@MEAAHXZ @ 0x180022D60 (-RegisterServiceCtrlHandlerW@CServiceModule@@MEAAHXZ.c)
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x1800230BC (-RemovePenSession@CServiceModule@@QEAAXK@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ @ 0x1800241E0 (-ServiceMainBegin@CServiceModule@@UEAAHXZ.c)
 *     ?StartPenProcessAsUser@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180025B30 (-StartPenProcessAsUser@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 *     ?StartPenProcessesForAllSessions@CServiceModule@@UEAAXXZ @ 0x180025E50 (-StartPenProcessesForAllSessions@CServiceModule@@UEAAXXZ.c)
 *     ?UpdateVersionString@@YAXXZ @ 0x180026A58 (-UpdateVersionString@@YAXXZ.c)
 *     ?_OnSessionConnect@CServiceModule@@IEAAXK_N@Z @ 0x18002890C (-_OnSessionConnect@CServiceModule@@IEAAXK_N@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z @ 0x180028B30 (-_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z.c)
 *     ?_SetServiceTypeAutoStart@CServiceModule@@MEAAHXZ @ 0x180029F50 (-_SetServiceTypeAutoStart@CServiceModule@@MEAAHXZ.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x18002A338 (-_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?CreateProcessW@CPenProcess@@MEAAHPEAX@Z @ 0x180030D60 (-CreateProcessW@CPenProcess@@MEAAHPEAX@Z.c)
 *     ?GetDuplicateToken@CPenProcess@@EEAAHPEAXPEAPEAXH@Z @ 0x180031940 (-GetDuplicateToken@CPenProcess@@EEAAHPEAXPEAPEAXH@Z.c)
 *     ?Initialize@CPenSession@@UEAAHXZ @ 0x1800330E0 (-Initialize@CPenSession@@UEAAHXZ.c)
 *     ?SystemInitialize@CPenSession@@UEAAHXZ @ 0x180033C10 (-SystemInitialize@CPenSession@@UEAAHXZ.c)
 *     ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z @ 0x1800343D0 (-_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sd(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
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
