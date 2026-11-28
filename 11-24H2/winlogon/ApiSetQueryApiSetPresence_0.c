/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x14006792C
 * Callers:
 *     IsThemesOnLogoffPresent @ 0x140066EE8 (IsThemesOnLogoffPresent.c)
 *     IsConfigureUserArsoPresent @ 0x140067B00 (IsConfigureUserArsoPresent.c)
 *     IsWinLogonExtPresent @ 0x140067B54 (IsWinLogonExtPresent.c)
 *     IsUpdateUserTokenSessionIdPresent @ 0x140067BA8 (IsUpdateUserTokenSessionIdPresent.c)
 *     IsNotifyInitiateLockExecutePresent @ 0x140067DB0 (IsNotifyInitiateLockExecutePresent.c)
 *     IsOpenEventLogWPresent @ 0x140067E90 (IsOpenEventLogWPresent.c)
 *     IsInitiateShutdownWPresent @ 0x140067F84 (IsInitiateShutdownWPresent.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x14006817C (IsPolicyManager_GetPolicyPresent.c)
 *     IsSetUserObjectSecurityPresent @ 0x1400683A8 (IsSetUserObjectSecurityPresent.c)
 *     IsLoadLocalFontsPresent @ 0x1400685A0 (IsLoadLocalFontsPresent.c)
 *     IsUnlockWindowStationPresent @ 0x1400685F4 (IsUnlockWindowStationPresent.c)
 *     IsCreateWindowStationWPresent @ 0x1400689A4 (IsCreateWindowStationWPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140068AF0 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x140068C2C (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140068D44 (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsWinStationIsBoundToCacheTerminalPresent @ 0x140068D98 (IsWinStationIsBoundToCacheTerminalPresent.c)
 *     IsWinStationGetInitialApplicationPresent @ 0x140068DEC (IsWinStationGetInitialApplicationPresent.c)
 *     IsWTSEnumerateSessionsWPresent @ 0x140069388 (IsWTSEnumerateSessionsWPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x140069414 (IsMinCredGetLogonTypePresent.c)
 *     IsCrossContainerAuthHelperConfigureGuestMachinePresent @ 0x140069590 (IsCrossContainerAuthHelperConfigureGuestMachinePresent.c)
 *     IsDwmpStartWinlogonMouseThreadPresent @ 0x140069670 (IsDwmpStartWinlogonMouseThreadPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
