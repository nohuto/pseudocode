/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ @ 0x18002AFDC
 * Callers:
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x1800122C0 (-OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180012430 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180012850 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180012E10 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180020FA0 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 *     ?OnSessionLogoff@CServiceModule@@UEAAXK@Z @ 0x180021760 (-OnSessionLogoff@CServiceModule@@UEAAXK@Z.c)
 *     ?OnSessionLogon@CServiceModule@@UEAAXK@Z @ 0x180021880 (-OnSessionLogon@CServiceModule@@UEAAXK@Z.c)
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180021B88 (-OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z @ 0x180021CEC (-OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z.c)
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180021FF0 (-OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?RegisterServiceCtrlHandlerW@CServiceModule@@MEAAHXZ @ 0x180022D60 (-RegisterServiceCtrlHandlerW@CServiceModule@@MEAAHXZ.c)
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ @ 0x1800241E0 (-ServiceMainBegin@CServiceModule@@UEAAHXZ.c)
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x180024A74 (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 *     ?StartPenProcessAsUser@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180025B30 (-StartPenProcessAsUser@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 *     ?_DelayStartTabtip@CServiceModule@@IEAA_NK@Z @ 0x1800274D0 (-_DelayStartTabtip@CServiceModule@@IEAA_NK@Z.c)
 *     ?_IsRailSession@CServiceModule@@MEAA_NK@Z @ 0x1800282A0 (-_IsRailSession@CServiceModule@@MEAA_NK@Z.c)
 *     ?_OnSessionConnect@CServiceModule@@IEAAXK_N@Z @ 0x18002890C (-_OnSessionConnect@CServiceModule@@IEAAXK_N@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z @ 0x180028B30 (-_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z.c)
 *     ?_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z @ 0x1800295F0 (-_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z @ 0x180029B10 (-_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z.c)
 *     ?s_LogonCallback@CServiceModule@@SAXPEAXE@Z @ 0x18002E0B0 (-s_LogonCallback@CServiceModule@@SAXPEAXE@Z.c)
 *     ?s_StartInputPersonalizationCallback@CServiceModule@@SAXPEAXE@Z @ 0x18002E120 (-s_StartInputPersonalizationCallback@CServiceModule@@SAXPEAXE@Z.c)
 *     ?CreateWatchDogThread@CPenProcess@@MEAAXXZ @ 0x1800310C0 (-CreateWatchDogThread@CPenProcess@@MEAAXXZ.c)
 *     ?Relinquish@CPenProcess@@QEAAHXZ @ 0x180031F7C (-Relinquish@CPenProcess@@QEAAHXZ.c)
 *     ??1CPenSession@@UEAA@XZ @ 0x180033000 (--1CPenSession@@UEAA@XZ.c)
 *     ?SystemInitialize@CPenSession@@UEAAHXZ @ 0x180033C10 (-SystemInitialize@CPenSession@@UEAAHXZ.c)
 *     ?WantsAutomaticRestart@CPenProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x180034320 (-WantsAutomaticRestart@CPenProcessInfo@@UEBAHAEBUSystemState@@@Z.c)
 *     ?WantsAutomaticRestart@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x180034360 (-WantsAutomaticRestart@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z.c)
 *     DllMain @ 0x180034864 (DllMain.c)
 *     ?IsTabTipEnabled@@YAHHHKKPEAK@Z @ 0x1800354F0 (-IsTabTipEnabled@@YAHHHKKPEAK@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18001DD4C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wi.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800239CC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAAX_NW4Repor.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::ReportUsage((__int64)a1, v4 & 1, 3u);
  Feature_TSR61092462__private_lastUsedTickCount = GetTickCount();
  return v2;
}
