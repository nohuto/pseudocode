/*
 * XREFs of PoFxSendSystemLatencyUpdate
 * Callers:
 *     PoInitSystem
 *     PoNotifyVSyncChange
 *     PopCheckResiliencyScenarios
 *     PopDeepSleepEvaluateCallback
 *     PopEnforceResiliencyScenarios
 *     PopWnfFullscreenVideoCallback
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     PoFxSystemLatencyNotify
 *     PopFxGetLatencyLimitWithoutResiliency
 *     PpmIdleUpdateSystemLatencyLimit
 */

LONG PoFxSendSystemLatencyUpdate()
{
  unsigned int LatencyLimitWithoutResiliency; // ebx
  LONG result; // eax
  signed __int32 v2[8]; // [rsp+0h] [rbp-68h] BYREF
  unsigned int v3; // [rsp+40h] [rbp-28h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-20h] BYREF

  if ( byte_140F0D314 && (!PopDeepSleepIsEnabled && PopPdcIdleResiliency || PopDeepSleepIsEngaged) )
  {
    LatencyLimitWithoutResiliency = dword_140FC645C;
  }
  else
  {
    LatencyLimitWithoutResiliency = PopFxGetLatencyLimitWithoutResiliency();
  }
  result = PopFxSystemLatencyLimit;
  if ( LatencyLimitWithoutResiliency != PopFxSystemLatencyLimit )
  {
    if ( LatencyLimitWithoutResiliency > PopFxSystemLatencyLimit )
    {
      PopFxSystemLatencyLimit = LatencyLimitWithoutResiliency;
      _InterlockedOr(v2, 0);
    }
    v3 = LatencyLimitWithoutResiliency;
    if ( PopDiagHandleRegistered )
    {
      if ( EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_SYSTEM_LATENCY_UPDATE) )
      {
        UserData.Reserved = 0;
        UserData.Ptr = (ULONGLONG)&v3;
        UserData.Size = 4;
        EtwWriteEx(PopDiagHandle, &POP_ETW_EVENT_SYSTEM_LATENCY_UPDATE, 0LL, 0, 0LL, 0LL, 1u, &UserData);
      }
    }
    PoFxSystemLatencyNotify(LatencyLimitWithoutResiliency);
    result = PpmIdleUpdateSystemLatencyLimit(LatencyLimitWithoutResiliency);
    PopFxSystemLatencyLimit = LatencyLimitWithoutResiliency;
  }
  return result;
}
