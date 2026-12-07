/*
 * XREFs of RtlULongLongMult
 * Callers:
 *     AnFwDisplayBackgroundUpdate
 *     AnFwpBackgroundUpdateTimer
 *     AuthzBasepGetClaimAttributeValueCopyoutBufferSize
 *     ExPoolQueryLimits
 *     ExPoolSetLimit
 *     GetBootSystemTime
 *     HalpSetResumeTime
 *     HalpTimerConvertPerformanceCounterToAuxiliaryCounter
 *     HalpTimerSchedulePeriodicQueries
 *     MiCaptureSectionCreateExtendedParameters
 *     NtAlertMultipleThreadByThreadId
 *     PopDiagTraceFirmwareS3Stats
 *     PopFxConvertV1Components
 *     PopFxPepPerfInfoQuery
 *     PopFxRegisterComponentPerfStates
 *     PopReadResumeContext
 *     PpmRegisterProfiles
 *     RtlpFcCalculateRequiredSizeForNewFeatureTable
 *     RtlpFcCalculateRequiredSizeForNewUsageSubscriptionTable
 *     RtlpFcValidateGovernedFeatures
 *     RtlpHpVaMgrCtxStart
 *     RtlpMuiRegGetOrAddStringToPool
 *     SdbpResolveMatchingFile
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlULongLongMult(ULONGLONG ullMultiplicand, ULONGLONG ullMultiplier, ULONGLONG *pullResult)
{
  if ( is_mul_ok(ullMultiplicand, ullMultiplier) )
  {
    *pullResult = ullMultiplicand * ullMultiplier;
    return 0;
  }
  else
  {
    *pullResult = -1LL;
    return STATUS_INTEGER_OVERFLOW;
  }
}
