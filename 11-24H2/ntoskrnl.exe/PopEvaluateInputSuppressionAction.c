/*
 * XREFs of PopEvaluateInputSuppressionAction
 * Callers:
 *     PopBroadcastInputSuppressionCallback
 *     PopExternalMonitorUpdatedWorker
 *     PopUsb4DisplayPresenceUpdatedWorker
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_GamingHandheldPowBtnFilter__private_IsEnabledDeviceUsageNoInline
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopBroadcastSessionInfo
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopTraceInputSuppressionActionUpdate
 *     ZwUpdateWnfStateData
 */

__int64 PopEvaluateInputSuppressionAction()
{
  bool v0; // r15
  bool v1; // r14
  char v2; // si
  char v3; // di
  unsigned __int8 v4; // bp
  char v5; // bl
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  WNF_CHANGE_STAMP MatchingChangeStamp; // [rsp+28h] [rbp-60h]
  BOOL Buffer; // [rsp+40h] [rbp-48h] BYREF
  GUID v14; // [rsp+48h] [rbp-40h] BYREF
  BOOL v15; // [rsp+58h] [rbp-30h]

  Buffer = 0;
  v14 = 0LL;
  v15 = 0;
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopInputSuppressionLock);
  PopAcquirePolicyLock();
  v0 = PopLidOpened == 0;
  v1 = dword_140F0D06C == 1;
  if ( PopConsoleExternalDisplayConnected || (v2 = 0, PopUsb4DisplayPresent) )
  {
    v2 = 1;
  }
  v3 = 1;
  v4 = PopConsoleDisplayState == 0;
  if ( dword_140F0D06C != 1 && PopPolicy )
  {
    v3 = *((_DWORD *)PopPolicy + 7) != 0;
  }
  if ( PopInputSuppressionIgnorePowerSource )
  {
    v5 = v3;
  }
  else if ( dword_140F0D06C == 1 || (v5 = 0, v3) )
  {
    v5 = 1;
  }
  if ( (unsigned int)Feature_Servicing_GamingHandheldPowBtnFilter__private_IsEnabledDeviceUsageNoInline()
    && PopDeviceFamily == 46 )
  {
    v6 = v4;
  }
  else if ( PopErrataReportingIncorrectLidState
         || !PopIgnoreLidStateForInputSuppression && !v0
         || !v5
         || v2
         || (v6 = 1, !v4) )
  {
    v6 = 0;
  }
  if ( !PopEnableInputSuppression && v6 == 1 )
  {
    v6 = 2;
  }
  PopReleasePolicyLock();
  if ( PopInputSuppressionRequired != v6 )
  {
    LOBYTE(v10) = v2;
    LOBYTE(v9) = v1;
    LOBYTE(v7) = v0;
    PopInputSuppressionRequired = v6;
    PopTraceInputSuppressionActionUpdate(v8, v7, v9, v10, v4, MatchingChangeStamp, v6, v3);
    ZwUpdateWnfStateData(&WNF_PO_INPUT_SUPPRESS_NOTIFICATION_EX, &PopInputSuppressionRequired, 4u, 0LL, 0LL, 0, 0);
    if ( PopEnableInputSuppression )
    {
      if ( (unsigned int)PopInputSuppressionRequired <= 1 )
      {
        _InterlockedIncrement(&PopInputSuppressionActionCount);
      }
      Buffer = PopInputSuppressionRequired == 1;
      ZwUpdateWnfStateData(&WNF_PO_INPUT_SUPPRESS_NOTIFICATION, &Buffer, 4u, 0LL, 0LL, 0, 0);
      v15 = Buffer;
      v14 = GUID_INPUT_SUPPRESS_REQUESTED;
      PopBroadcastSessionInfo(0, 20, (__int64)&v14);
    }
  }
  return PopReleaseRwLock((UNICODE_STRING *)&PopInputSuppressionLock);
}
