/*
 * XREFs of wil_details_IsEnabledFallback
 * Callers:
 *     Feature_261863737__private_IsEnabledFallback
 *     Feature_3210713400__private_IsEnabledFallback
 *     Feature_ActivityCoordinatorCpuFanNoisePolicy__private_IsEnabledFallback
 *     Feature_Arm64XMatching__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922052__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922053__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922054__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922055__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922056__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922057__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922058__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922060__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922061__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922062__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922063__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922064__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922065__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922067__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922068__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922069__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922070__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922071__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922072__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922073__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922074__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922075__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922076__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922077__private_IsEnabledFallback
 *     Feature_CompatPreallocatedVelocity55922078__private_IsEnabledFallback
 *     Feature_CRMDrivenIndexerNPUBackoff__private_IsEnabledFallback
 *     Feature_EnsureVerBlockCanHoldFixedInfo__private_IsEnabledFallback
 *     Feature_MissingMatcherBehaviorIgnoreAndDoNotCache__private_IsEnabledFallback
 *     Feature_SdbValidateRootTagsOnOpen__private_IsEnabledFallback
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, int a2, volatile signed __int32 **a3)
{
  char v5; // bl
  char v6; // di

  v5 = a1;
  if ( (a1 & 2) != 0 )
  {
    v6 = a1;
  }
  else
  {
    v6 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1, (__int64)a3);
    v5 = v6;
  }
  if ( a2 )
  {
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, v6, a2);
    if ( (unsigned int)(a2 - 3) <= 1 )
    {
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
    }
  }
  return v5 & 1;
}
