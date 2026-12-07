/*
 * XREFs of PopPowerAggregatorEvaluateDozeTimers
 * Callers:
 *     PopPowerAggregatorDozeTimerWorker
 *     PopPowerAggregatorNotifyAcDcStateChange
 *     PopPowerAggregatorNotifyPdcPhaseState
 * Callees:
 *     PopPowerAggregatorDozeTimerArm
 *     PopPowerAggregatorDozeTimerDisarm
 *     PopQueryRestrictedStandbyTimeoutSeconds
 */

char PopPowerAggregatorEvaluateDozeTimers()
{
  __int64 v0; // rax
  unsigned __int64 v1; // rdx
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // rcx

  PopPowerAggregatorDozeTimerDisarm((__int64)&PopPowerAggregatorContext, 0);
  LOBYTE(v0) = PopPowerAggregatorDozeTimerDisarm((__int64)&PopPowerAggregatorContext, 1);
  if ( byte_140F09CCC )
  {
    LODWORD(v1) = 0;
    if ( PopPowerAggregatorRestrictedStandbyDozeTimeoutSeconds )
    {
      LODWORD(v0) = PopQueryRestrictedStandbyTimeoutSeconds();
      LODWORD(v1) = v0;
      PopPowerAggregatorRestrictedStandbyDozeTimeoutSeconds = v0;
    }
    if ( !*(_BYTE *)PopSmartSuspendDecision )
    {
      goto LABEL_9;
    }
    v2 = *(_QWORD *)(PopSmartSuspendDecision + 32);
    if ( !v2 )
    {
      return v0;
    }
    if ( v2 < *(_QWORD *)&SharedUserData.SystemTime.LowPart
      || (v3 = v2 - *(_QWORD *)&SharedUserData.SystemTime.LowPart,
          LOBYTE(v0) = -67 * v3,
          v1 = v3 / 0x989680,
          (unsigned int)(v3 / 0x989680) < 0xA) )
    {
      LODWORD(v1) = 10;
    }
    else
    {
LABEL_9:
      if ( !(_DWORD)v1 )
      {
        return v0;
      }
    }
    PopPowerAggregatorDozeTimerArm((__int64)&PopPowerAggregatorContext, 0, -10000000LL * (unsigned int)v1);
    LOBYTE(v0) = PopSmartSuspendDecision;
    if ( *(_BYTE *)PopSmartSuspendDecision )
    {
      v0 = *(_QWORD *)(PopSmartSuspendDecision + 40);
      if ( v0 != -1 )
      {
        LOBYTE(v0) = PopPowerAggregatorDozeTimerArm(
                       (__int64)&PopPowerAggregatorContext,
                       1,
                       *(_QWORD *)&SharedUserData.SystemTime.LowPart - v0);
      }
    }
  }
  return v0;
}
