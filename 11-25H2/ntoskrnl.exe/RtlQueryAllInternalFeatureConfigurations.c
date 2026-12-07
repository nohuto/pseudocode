/*
 * XREFs of RtlQueryAllInternalFeatureConfigurations
 * Callers:
 *     <none>
 * Callees:
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcBufferManagerReferenceBuffers
 *     RtlpFcGetBufferManager
 *     RtlpFcQueryAllInternalFeatureConfigurationsFromBufferSet
 */

NTSTATUS RtlQueryAllInternalFeatureConfigurations(
        RTL_FEATURE_CONFIGURATION_TYPE ConfigurationType,
        PRTL_FEATURE_CHANGE_STAMP ChangeStamp,
        PRTL_FEATURE_CONFIGURATION Configurations,
        PSIZE_T ConfigurationCount)
{
  volatile signed __int64 *BufferManager; // rbp
  NTSTATUS AllInternalFeatureConfigurationsFromBufferSet; // ebx
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  ULONGLONG v12[2]; // [rsp+28h] [rbp-10h] BYREF

  v12[0] = 0LL;
  v11 = 0LL;
  BufferManager = (volatile signed __int64 *)RtlpFcGetBufferManager();
  RtlpFcBufferManagerReferenceBuffers((__int64)BufferManager, (__int64)v12, &v11);
  AllInternalFeatureConfigurationsFromBufferSet = RtlpFcQueryAllInternalFeatureConfigurationsFromBufferSet(
                                                    v11,
                                                    ConfigurationType,
                                                    (__int64)Configurations,
                                                    (__int64)ConfigurationCount);
  if ( AllInternalFeatureConfigurationsFromBufferSet >= 0 )
  {
    if ( ChangeStamp )
    {
      *ChangeStamp = v12[0];
    }
    AllInternalFeatureConfigurationsFromBufferSet = 0;
  }
  RtlpFcBufferManagerDereferenceBuffers(BufferManager, v11);
  return AllInternalFeatureConfigurationsFromBufferSet;
}
