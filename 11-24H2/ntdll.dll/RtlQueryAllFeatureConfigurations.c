/*
 * XREFs of RtlQueryAllFeatureConfigurations
 * Callers:
 *     <none>
 * Callees:
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcQueryAllFeatureConfigurationsFromBufferSet
 *     RtlpFcReferenceFeatureConfigurationBuffers
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlQueryAllFeatureConfigurations(
        RTL_FEATURE_CONFIGURATION_TYPE ConfigurationType,
        PRTL_FEATURE_CHANGE_STAMP ChangeStamp,
        PRTL_FEATURE_CONFIGURATION Configurations,
        PSIZE_T ConfigurationCount)
{
  NTSTATUS AllFeatureConfigurationsFromBufferSet; // ebx
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  ULONGLONG v10[2]; // [rsp+28h] [rbp-10h] BYREF

  v10[0] = 0LL;
  v9 = 0LL;
  AllFeatureConfigurationsFromBufferSet = RtlpFcReferenceFeatureConfigurationBuffers(
                                            *(__int64 *)&ConfigurationType,
                                            1,
                                            v10,
                                            &v9);
  if ( AllFeatureConfigurationsFromBufferSet >= 0 )
  {
    AllFeatureConfigurationsFromBufferSet = RtlpFcQueryAllFeatureConfigurationsFromBufferSet(
                                              v9,
                                              ConfigurationType,
                                              (__int64)Configurations);
    if ( AllFeatureConfigurationsFromBufferSet >= 0 )
    {
      if ( ChangeStamp )
      {
        *ChangeStamp = v10[0];
      }
      AllFeatureConfigurationsFromBufferSet = 0;
    }
  }
  if ( v9 )
  {
    RtlpFcBufferManagerDereferenceBuffers((unsigned __int64 *)&xmmword_1801D8CA8, v9);
  }
  return AllFeatureConfigurationsFromBufferSet;
}
