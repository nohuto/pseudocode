/*
 * XREFs of IsRsopLoggingEnabledInternalWorkerPresent @ 0x180131BC4
 * Callers:
 *     RegisterGPNotificationInternal @ 0x180106E50 (RegisterGPNotificationInternal.c)
 *     UnregisterGPNotificationInternal @ 0x1801093E0 (UnregisterGPNotificationInternal.c)
 *     EnterCriticalPolicySectionInternal @ 0x18010B960 (EnterCriticalPolicySectionInternal.c)
 *     LeaveCriticalPolicySectionInternal @ 0x18010E0D0 (LeaveCriticalPolicySectionInternal.c)
 *     RsopLoggingEnabledInternal @ 0x180115CF0 (RsopLoggingEnabledInternal.c)
 *     AreThereVisibleLogoffScriptsInternal @ 0x180135130 (AreThereVisibleLogoffScriptsInternal.c)
 *     AreThereVisibleShutdownScriptsInternal @ 0x180135180 (AreThereVisibleShutdownScriptsInternal.c)
 *     ForceSyncFgPolicyInternal @ 0x1801351D0 (ForceSyncFgPolicyInternal.c)
 *     FreeGPOListInternalA @ 0x180135220 (FreeGPOListInternalA.c)
 *     FreeGPOListInternalW @ 0x180135260 (FreeGPOListInternalW.c)
 *     GenerateGPNotificationInternal @ 0x1801352A0 (GenerateGPNotificationInternal.c)
 *     GetAppliedGPOListInternalA @ 0x180135300 (GetAppliedGPOListInternalA.c)
 *     GetAppliedGPOListInternalW @ 0x180135370 (GetAppliedGPOListInternalW.c)
 *     GetGPOListInternalA @ 0x1801353E0 (GetGPOListInternalA.c)
 *     GetGPOListInternalW @ 0x180135450 (GetGPOListInternalW.c)
 *     GetNextFgPolicyRefreshInfoInternal @ 0x1801354C0 (GetNextFgPolicyRefreshInfoInternal.c)
 *     GetPreviousFgPolicyRefreshInfoInternal @ 0x180135510 (GetPreviousFgPolicyRefreshInfoInternal.c)
 *     HasPolicyForegroundProcessingCompletedInternal @ 0x180135560 (HasPolicyForegroundProcessingCompletedInternal.c)
 *     IsSyncForegroundPolicyRefresh @ 0x1801355D0 (IsSyncForegroundPolicyRefresh.c)
 *     RefreshPolicyExInternal @ 0x180135630 (RefreshPolicyExInternal.c)
 *     RefreshPolicyInternal @ 0x180135680 (RefreshPolicyInternal.c)
 *     WaitForMachinePolicyForegroundProcessingInternal @ 0x1801356C0 (WaitForMachinePolicyForegroundProcessingInternal.c)
 *     WaitForUserPolicyForegroundProcessingInternal @ 0x180135700 (WaitForUserPolicyForegroundProcessingInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180133649 (ApiSetQueryApiSetPresence_0.c)
 */

char IsRsopLoggingEnabledInternalWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AECE0 == 1 )
    return 1;
  if ( dword_1803AECE0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803AECE0 = 2 - (v1 != 0);
  return result;
}
