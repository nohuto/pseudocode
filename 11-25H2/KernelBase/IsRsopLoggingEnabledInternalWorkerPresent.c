/*
 * XREFs of IsRsopLoggingEnabledInternalWorkerPresent @ 0x180127FBC
 * Callers:
 *     RegisterGPNotificationInternal @ 0x180103CD0 (RegisterGPNotificationInternal.c)
 *     UnregisterGPNotificationInternal @ 0x180106B20 (UnregisterGPNotificationInternal.c)
 *     EnterCriticalPolicySectionInternal @ 0x180108F70 (EnterCriticalPolicySectionInternal.c)
 *     LeaveCriticalPolicySectionInternal @ 0x18010B660 (LeaveCriticalPolicySectionInternal.c)
 *     RsopLoggingEnabledInternal @ 0x180112730 (RsopLoggingEnabledInternal.c)
 *     AreThereVisibleLogoffScriptsInternal @ 0x18012B580 (AreThereVisibleLogoffScriptsInternal.c)
 *     AreThereVisibleShutdownScriptsInternal @ 0x18012B5D0 (AreThereVisibleShutdownScriptsInternal.c)
 *     ForceSyncFgPolicyInternal @ 0x18012B620 (ForceSyncFgPolicyInternal.c)
 *     FreeGPOListInternalA @ 0x18012B670 (FreeGPOListInternalA.c)
 *     FreeGPOListInternalW @ 0x18012B6B0 (FreeGPOListInternalW.c)
 *     GenerateGPNotificationInternal @ 0x18012B6F0 (GenerateGPNotificationInternal.c)
 *     GetAppliedGPOListInternalA @ 0x18012B750 (GetAppliedGPOListInternalA.c)
 *     GetAppliedGPOListInternalW @ 0x18012B7D0 (GetAppliedGPOListInternalW.c)
 *     GetGPOListInternalA @ 0x18012B850 (GetGPOListInternalA.c)
 *     GetGPOListInternalW @ 0x18012B8D0 (GetGPOListInternalW.c)
 *     GetNextFgPolicyRefreshInfoInternal @ 0x18012B950 (GetNextFgPolicyRefreshInfoInternal.c)
 *     GetPreviousFgPolicyRefreshInfoInternal @ 0x18012B9A0 (GetPreviousFgPolicyRefreshInfoInternal.c)
 *     HasPolicyForegroundProcessingCompletedInternal @ 0x18012B9F0 (HasPolicyForegroundProcessingCompletedInternal.c)
 *     IsSyncForegroundPolicyRefresh @ 0x18012BA70 (IsSyncForegroundPolicyRefresh.c)
 *     RefreshPolicyExInternal @ 0x18012BAD0 (RefreshPolicyExInternal.c)
 *     RefreshPolicyInternal @ 0x18012BB20 (RefreshPolicyInternal.c)
 *     WaitForMachinePolicyForegroundProcessingInternal @ 0x18012BB60 (WaitForMachinePolicyForegroundProcessingInternal.c)
 *     WaitForUserPolicyForegroundProcessingInternal @ 0x18012BBA0 (WaitForUserPolicyForegroundProcessingInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A49 (ApiSetQueryApiSetPresence_0.c)
 */

char IsRsopLoggingEnabledInternalWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803ADD10 == 1 )
    return 1;
  if ( dword_1803ADD10 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803ADD10 = 2 - (v1 != 0);
  return result;
}
