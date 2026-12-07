/*
 * XREFs of RtlQueryAllInternalFeatureConfigurations
 * Callers:
 *     <none>
 * Callees:
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcQueryAllInternalFeatureConfigurationsFromBufferSet
 *     RtlpFcReferenceFeatureConfigurationBuffers
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlQueryAllInternalFeatureConfigurations(
        RTL_FEATURE_CONFIGURATION_TYPE ConfigurationType,
        PRTL_FEATURE_CHANGE_STAMP ChangeStamp,
        PRTL_FEATURE_CONFIGURATION Configurations,
        PSIZE_T ConfigurationCount)
{
  NTSTATUS AllInternalFeatureConfigurationsFromBufferSet; // ebx
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  ULONGLONG v11[2]; // [rsp+28h] [rbp-10h] BYREF

  v11[0] = 0LL;
  v10 = 0LL;
  AllInternalFeatureConfigurationsFromBufferSet = RtlpFcReferenceFeatureConfigurationBuffers(
                                                    *(__int64 *)&ConfigurationType,
                                                    1,
                                                    v11,
                                                    &v10);
  if ( AllInternalFeatureConfigurationsFromBufferSet >= 0 )
  {
    AllInternalFeatureConfigurationsFromBufferSet = RtlpFcQueryAllInternalFeatureConfigurationsFromBufferSet(
                                                      v10,
                                                      ConfigurationType,
                                                      (__int64)Configurations,
                                                      (__int64)ConfigurationCount);
    if ( AllInternalFeatureConfigurationsFromBufferSet >= 0 )
    {
      if ( ChangeStamp )
      {
        *ChangeStamp = v11[0];
      }
      AllInternalFeatureConfigurationsFromBufferSet = 0;
    }
  }
  if ( v10 )
  {
    RtlpFcBufferManagerDereferenceBuffers((unsigned __int64 *)&xmmword_1801D8CA8, v10);
  }
  return AllInternalFeatureConfigurationsFromBufferSet;
}
