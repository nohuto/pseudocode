/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x140067BAC
 * Callers:
 *     IsThemesOnLogoffPresent @ 0x140067168 (IsThemesOnLogoffPresent.c)
 *     IsConfigureUserArsoPresent @ 0x140067D80 (IsConfigureUserArsoPresent.c)
 *     IsWinLogonExtPresent @ 0x140067DD4 (IsWinLogonExtPresent.c)
 *     IsUpdateUserTokenSessionIdPresent @ 0x140067E28 (IsUpdateUserTokenSessionIdPresent.c)
 *     IsNotifyInitiateLockExecutePresent @ 0x140068030 (IsNotifyInitiateLockExecutePresent.c)
 *     IsOpenEventLogWPresent @ 0x140068110 (IsOpenEventLogWPresent.c)
 *     IsInitiateShutdownWPresent @ 0x140068204 (IsInitiateShutdownWPresent.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x1400683FC (IsPolicyManager_GetPolicyPresent.c)
 *     IsSetUserObjectSecurityPresent @ 0x140068628 (IsSetUserObjectSecurityPresent.c)
 *     IsLoadLocalFontsPresent @ 0x140068820 (IsLoadLocalFontsPresent.c)
 *     IsUnlockWindowStationPresent @ 0x140068874 (IsUnlockWindowStationPresent.c)
 *     IsCreateWindowStationWPresent @ 0x140068C24 (IsCreateWindowStationWPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140068D70 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x140068EAC (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140068FC4 (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsWinStationIsBoundToCacheTerminalPresent @ 0x140069018 (IsWinStationIsBoundToCacheTerminalPresent.c)
 *     IsWinStationGetInitialApplicationPresent @ 0x14006906C (IsWinStationGetInitialApplicationPresent.c)
 *     IsWTSEnumerateSessionsWPresent @ 0x140069608 (IsWTSEnumerateSessionsWPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x140069694 (IsMinCredGetLogonTypePresent.c)
 *     IsCrossContainerAuthHelperConfigureGuestMachinePresent @ 0x140069810 (IsCrossContainerAuthHelperConfigureGuestMachinePresent.c)
 *     IsDwmpStartWinlogonMouseThreadPresent @ 0x1400698F0 (IsDwmpStartWinlogonMouseThreadPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
