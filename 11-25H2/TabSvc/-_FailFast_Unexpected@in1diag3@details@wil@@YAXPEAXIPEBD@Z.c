/*
 * XREFs of ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180028DC4
 * Callers:
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180013620 (-OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180013790 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180022CC0 (-OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x18002314C (-OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x1800261F8 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?_CheckLicense@CServiceModule@@IEAAXH@Z @ 0x1800286E4 (-_CheckLicense@CServiceModule@@IEAAXH@Z.c)
 *     ?_DelayStartTabtip@CServiceModule@@IEAA_NK@Z @ 0x180028850 (-_DelayStartTabtip@CServiceModule@@IEAA_NK@Z.c)
 *     ?_InitializeCoreMessagingThread@CServiceModule@@MEAAJXZ @ 0x180028FB0 (-_InitializeCoreMessagingThread@CServiceModule@@MEAAJXZ.c)
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z @ 0x180029DD4 (-_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z.c)
 *     ?_TryLoadBacklightServer@CServiceModule@@IEAAJXZ @ 0x18002BC94 (-_TryLoadBacklightServer@CServiceModule@@IEAAJXZ.c)
 *     ?s_CoreMessagingThreadProc@CServiceModule@@KAKPEAX@Z @ 0x18002F6D0 (-s_CoreMessagingThreadProc@CServiceModule@@KAKPEAX@Z.c)
 *     ?s_LogonCallback@CServiceModule@@SAXPEAXE@Z @ 0x18002FC00 (-s_LogonCallback@CServiceModule@@SAXPEAXE@Z.c)
 *     ?s_StartInputPersonalizationCallback@CServiceModule@@SAXPEAXE@Z @ 0x18002FC70 (-s_StartInputPersonalizationCallback@CServiceModule@@SAXPEAXE@Z.c)
 *     ?Relinquish@CPenProcess@@QEAAHXZ @ 0x180033BC8 (-Relinquish@CPenProcess@@QEAAHXZ.c)
 *     ?WantsAutomaticRestart@CPenProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x180035E50 (-WantsAutomaticRestart@CPenProcessInfo@@UEBAHAEBUSystemState@@@Z.c)
 *     ?WantsAutomaticRestart@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x180035E90 (-WantsAutomaticRestart@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z.c)
 * Callees:
 *     ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z @ 0x180019A78 (--$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z.c)
 */

void __fastcall __noreturn wil::details::in1diag3::_FailFast_Unexpected(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  int v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = -2147418113;
  wil::details::ReportFailure_Hr<3>((__int64)this, (int)a2, a3, (__int64)a4, v4, retaddr, v5);
}
