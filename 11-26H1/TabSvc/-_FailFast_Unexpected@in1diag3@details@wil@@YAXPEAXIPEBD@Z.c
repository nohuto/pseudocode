/*
 * XREFs of ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180027CE8
 * Callers:
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x1800122C0 (-OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180012430 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180021B88 (-OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180021FF0 (-OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x180024EAC (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?_CheckLicense@CServiceModule@@IEAAXH@Z @ 0x18002733C (-_CheckLicense@CServiceModule@@IEAAXH@Z.c)
 *     ?_DelayStartTabtip@CServiceModule@@IEAA_NK@Z @ 0x1800274D0 (-_DelayStartTabtip@CServiceModule@@IEAA_NK@Z.c)
 *     ?_InitializeCoreMessagingThread@CServiceModule@@MEAAJXZ @ 0x180027EC0 (-_InitializeCoreMessagingThread@CServiceModule@@MEAAJXZ.c)
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z @ 0x180028B30 (-_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z.c)
 *     ?_TryLoadBacklightServer@CServiceModule@@IEAAJXZ @ 0x18002A9DC (-_TryLoadBacklightServer@CServiceModule@@IEAAJXZ.c)
 *     ?s_CoreMessagingThreadProc@CServiceModule@@KAKPEAX@Z @ 0x18002DCE0 (-s_CoreMessagingThreadProc@CServiceModule@@KAKPEAX@Z.c)
 *     ?s_LogonCallback@CServiceModule@@SAXPEAXE@Z @ 0x18002E0B0 (-s_LogonCallback@CServiceModule@@SAXPEAXE@Z.c)
 *     ?s_StartInputPersonalizationCallback@CServiceModule@@SAXPEAXE@Z @ 0x18002E120 (-s_StartInputPersonalizationCallback@CServiceModule@@SAXPEAXE@Z.c)
 *     ?Relinquish@CPenProcess@@QEAAHXZ @ 0x180031F7C (-Relinquish@CPenProcess@@QEAAHXZ.c)
 *     ?WantsAutomaticRestart@CPenProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x180034320 (-WantsAutomaticRestart@CPenProcessInfo@@UEBAHAEBUSystemState@@@Z.c)
 *     ?WantsAutomaticRestart@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x180034360 (-WantsAutomaticRestart@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z.c)
 * Callees:
 *     ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110JW4FailureFlags@1@@Z @ 0x1800183C4 (--$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110JW4FailureFlags@1@@Z.c)
 */

void __fastcall __noreturn wil::details::in1diag3::_FailFast_Unexpected(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v4; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr<3>((__int64)this, a2, a3, (__int64)a4, v4, retaddr, 0x8000FFFF);
}
