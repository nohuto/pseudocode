/*
 * XREFs of RtlQueryFeatureConfiguration
 * Callers:
 *     RtlpFtInitialize
 *     wil_RtlStagingConfig_QueryFeatureState
 * Callees:
 *     __security_check_cookie
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcConvertFeatureConfigurationsInternalToExternal
 *     RtlpFcQueryFeatureConfigurationFromBufferSet
 *     RtlpFcQueryFeatureConfigurationFromKernel
 *     RtlpFcReferenceFeatureConfigurationBuffers
 *     RtlQueryInternalFeatureConfiguration
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlQueryFeatureConfiguration(
        RTL_FEATURE_ID FeatureId,
        RTL_FEATURE_CONFIGURATION_TYPE ConfigurationType,
        PRTL_FEATURE_CHANGE_STAMP ChangeStamp,
        PRTL_FEATURE_CONFIGURATION FeatureConfiguration)
{
  NTSTATUS v8; // ebx
  int FeatureConfigurationFromBufferSet; // eax
  __m128i v10; // xmm1
  __m128i v12; // xmm1
  ULONGLONG v13; // rax
  ULONGLONG v14; // [rsp+20h] [rbp-38h] BYREF
  __int64 v15; // [rsp+28h] [rbp-30h] BYREF
  __m128i v16; // [rsp+30h] [rbp-28h] BYREF

  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( ConfigurationType == RtlFeatureConfigurationBoot )
  {
    v8 = RtlQueryInternalFeatureConfiguration(*(__int64 *)&FeatureId, 1u, &v14, v16.m128i_i32, v14, v15);
    if ( v8 >= 0 && (v16.m128i_i8[12] & 1) != 0 )
    {
      v12 = v16;
      v13 = v14;
      *(_QWORD *)&FeatureConfiguration->FeatureId = v16.m128i_i64[0];
      FeatureConfiguration->VariantPayload = _mm_cvtsi128_si32(_mm_srli_si128(v12, 8));
      *ChangeStamp = v13;
      return v8;
    }
  }
  if ( (int)RtlpFcReferenceFeatureConfigurationBuffers(*(__int64 *)&FeatureId, 0, &v14, &v15) < 0 )
  {
    v8 = RtlpFcQueryFeatureConfigurationFromKernel(FeatureId, ConfigurationType, ChangeStamp, &v16);
    if ( !v8 )
    {
      RtlpFcConvertFeatureConfigurationsInternalToExternal(v16.m128i_i64, FeatureConfiguration, 1LL);
    }
    goto LABEL_8;
  }
  FeatureConfigurationFromBufferSet = RtlpFcQueryFeatureConfigurationFromBufferSet(
                                        v15,
                                        FeatureId,
                                        ConfigurationType,
                                        v16.m128i_i32);
  v8 = FeatureConfigurationFromBufferSet;
  if ( FeatureConfigurationFromBufferSet >= 0 )
  {
    v10 = v16;
    v8 = 0;
    *(_QWORD *)&FeatureConfiguration->FeatureId = v16.m128i_i64[0];
    FeatureConfiguration->VariantPayload = _mm_cvtsi128_si32(_mm_srli_si128(v10, 8));
LABEL_7:
    *ChangeStamp = v14;
    goto LABEL_8;
  }
  if ( FeatureConfigurationFromBufferSet == -1073741275 || FeatureConfigurationFromBufferSet == -2147483614 )
  {
    goto LABEL_7;
  }
LABEL_8:
  if ( v15 )
  {
    RtlpFcBufferManagerDereferenceBuffers((unsigned __int64 *)&xmmword_1801D8CA8, v15);
  }
  return v8;
}
