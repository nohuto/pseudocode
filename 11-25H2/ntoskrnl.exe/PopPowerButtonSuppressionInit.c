/*
 * XREFs of PopPowerButtonSuppressionInit
 * Callers:
 *     PoInitSystem
 * Callees:
 *     ExSubscribeWnfStateChange
 *     PopAcquireRwLockExclusive
 *     PopEvaluatePowerButtonSuppressionState
 *     PopTracePowerButtonSuppressionOptedIn
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 PopPowerButtonSuppressionInit()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  char v4; // di
  int v5; // ebx
  unsigned __int32 v6; // eax
  unsigned __int32 v7; // ett
  unsigned __int8 v9; // [rsp+40h] [rbp+8h]

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerButtonSuppressionLock);
  v4 = 0;
  v5 = 0;
  if ( PopPlatformAoAcCapabilityInitialized && PopPlatformAoAc )
  {
    if ( (Feature_PowerButtonSuppression__private_featureState & 0x10) == 0 )
    {
      v9 = Feature_PowerButtonSuppression__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_PowerButtonSuppression__private_descriptor,
        Feature_PowerButtonSuppression__private_featureState | 1,
        3,
        1LL);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        v9,
        3,
        (__int64)&Feature_PowerButtonSuppression__private_descriptor);
    }
    v4 = 1;
    if ( PopEnablePowerButtonSuppressionOverride )
    {
      PopPowerButtonSuppression = 1;
    }
    else
    {
      PopPowerButtonSuppression = 0;
      v5 = 4;
    }
    if ( (int)ExSubscribeWnfStateChange(
                &qword_140F096B0,
                (__int64 *)&WNF_PO_INPUT_SUPPRESS_NOTIFICATION_EX,
                1,
                0,
                (__int64)PopWnfInSupCallback,
                (__int64)&PopPowerButtonSuppression) < 0 )
    {
      qword_140F096B0 = 0LL;
      v5 |= 0x10u;
      PopPowerButtonSuppression = 0;
    }
    byte_140F096A1 = PopPowerButtonSuppression;
    _m_prefetchw(&PopLidStateIsReliable);
    v6 = PopLidStateIsReliable;
    do
    {
      v1 = v6;
      v7 = v6;
      v6 = _InterlockedCompareExchange(&PopLidStateIsReliable, v6, v6);
    }
    while ( v7 != v6 );
    if ( !v6 )
    {
      byte_140F096A1 = 0;
      v5 |= 0x20u;
    }
  }
  else
  {
    v5 = 1;
  }
  LOBYTE(v3) = byte_140F096A1;
  LOBYTE(v2) = v4;
  LOBYTE(v1) = PopPowerButtonSuppression;
  dword_140F096A4 = v5;
  PopTracePowerButtonSuppressionOptedIn(v1, v0, v2, v3, v5);
  return PopEvaluatePowerButtonSuppressionState();
}
