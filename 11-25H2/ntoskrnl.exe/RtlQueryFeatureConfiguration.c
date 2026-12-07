/*
 * XREFs of RtlQueryFeatureConfiguration
 * Callers:
 *     CmQuerySingleFeatureConfiguration
 *     wil_details_UpdateFeatureConfiguredStates
 *     wil_RtlStagingConfig_QueryFeatureState
 * Callees:
 *     __security_check_cookie
 *     ObGetCurrentIrql
 *     RtlAcquireSwapReference
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcEnterRegion
 *     RtlpFcGetBufferManager
 *     RtlpFcQueryFeatureConfigurationFromBufferSet
 */

NTSTATUS RtlQueryFeatureConfiguration(
        RTL_FEATURE_ID FeatureId,
        RTL_FEATURE_CONFIGURATION_TYPE ConfigurationType,
        PRTL_FEATURE_CHANGE_STAMP ChangeStamp,
        PRTL_FEATURE_CONFIGURATION FeatureConfiguration)
{
  __int64 *BufferManager; // rsi
  unsigned int v10; // eax
  ULONGLONG v11; // rdi
  __int64 v12; // r15
  int FeatureConfigurationFromBufferSet; // eax
  NTSTATUS v14; // ebx
  __m128i v15; // xmm1
  __m128i v16; // [rsp+20h] [rbp-58h] BYREF

  v16 = 0LL;
  if ( ObGetCurrentIrql() > 1u && ((KiBugCheckActive & 3) != 0 || PoPowerDownActionInProgress) )
  {
    return STATUS_NO_DATA_DETECTED;
  }
  BufferManager = (__int64 *)RtlpFcGetBufferManager();
  RtlpFcEnterRegion();
  v10 = RtlAcquireSwapReference(BufferManager);
  v11 = BufferManager[v10 + 27];
  v12 = 12LL * v10;
  FeatureConfigurationFromBufferSet = RtlpFcQueryFeatureConfigurationFromBufferSet(
                                        (__int64)&BufferManager[v12 + 3],
                                        FeatureId,
                                        ConfigurationType,
                                        v16.m128i_i32);
  v14 = FeatureConfigurationFromBufferSet;
  if ( FeatureConfigurationFromBufferSet < 0 )
  {
    if ( FeatureConfigurationFromBufferSet != -1073741275 && FeatureConfigurationFromBufferSet != -2147483614 )
    {
      goto LABEL_8;
    }
  }
  else
  {
    v15 = v16;
    v14 = 0;
    *(_QWORD *)&FeatureConfiguration->FeatureId = v16.m128i_i64[0];
    FeatureConfiguration->VariantPayload = _mm_cvtsi128_si32(_mm_srli_si128(v15, 8));
  }
  *ChangeStamp = v11;
LABEL_8:
  RtlpFcBufferManagerDereferenceBuffers(BufferManager, (__int64)&BufferManager[v12 + 3]);
  return v14;
}
