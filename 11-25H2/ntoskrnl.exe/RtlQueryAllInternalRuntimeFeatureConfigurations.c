/*
 * XREFs of RtlQueryAllInternalRuntimeFeatureConfigurations
 * Callers:
 *     <none>
 * Callees:
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcBufferManagerReferenceBuffers
 *     RtlpFcGetBufferManager
 *     RtlpFcQueryAllGovernedFeaturesFromBufferSet
 *     RtlpFcQueryAllInternalFeatureConfigurationsFromBufferSet
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlQueryAllInternalRuntimeFeatureConfigurations(
        RTL_FEATURE_ID FeatureId,
        RTL_FEATURE_CONFIGURATION_TYPE ConfigurationType,
        PRTL_FEATURE_CHANGE_STAMP ChangeStamp,
        PRTL_FEATURE_CONFIGURATION Configurations,
        PSIZE_T ConfigurationCount)
{
  __int64 v6; // rdi
  _QWORD *v7; // rsi
  volatile signed __int64 *BufferManager; // rbp
  __int64 v9; // r8
  __int64 v10; // rdi
  NTSTATUS AllInternalFeatureConfigurationsFromBufferSet; // eax
  NTSTATUS v12; // ebx
  NTSTATUS AllGovernedFeaturesFromBufferSet; // eax
  __int64 v15; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v16[4]; // [rsp+28h] [rbp-20h] BYREF

  v16[0] = 0LL;
  v15 = 0LL;
  v6 = *(_QWORD *)&ConfigurationType;
  v7 = *(_QWORD **)&FeatureId;
  BufferManager = (volatile signed __int64 *)RtlpFcGetBufferManager();
  RtlpFcBufferManagerReferenceBuffers((__int64)BufferManager, (__int64)v16, &v15);
  v9 = v6;
  v10 = v15;
  AllInternalFeatureConfigurationsFromBufferSet = RtlpFcQueryAllInternalFeatureConfigurationsFromBufferSet(v15, 1u, v9);
  v12 = AllInternalFeatureConfigurationsFromBufferSet;
  if ( (int)(AllInternalFeatureConfigurationsFromBufferSet + 0x80000000) < 0
    || AllInternalFeatureConfigurationsFromBufferSet == STATUS_BUFFER_OVERFLOW )
  {
    AllGovernedFeaturesFromBufferSet = RtlpFcQueryAllGovernedFeaturesFromBufferSet(
                                         v10,
                                         Configurations,
                                         ConfigurationCount);
    if ( ((AllGovernedFeaturesFromBufferSet + 0x80000000) & 0x80000000) != 0
      || AllGovernedFeaturesFromBufferSet == STATUS_BUFFER_OVERFLOW )
    {
      if ( v12 == STATUS_BUFFER_OVERFLOW || AllGovernedFeaturesFromBufferSet == STATUS_BUFFER_OVERFLOW )
      {
        v12 = STATUS_BUFFER_OVERFLOW;
      }
      else
      {
        if ( v7 )
        {
          *v7 = v16[0];
        }
        v12 = 0;
      }
    }
    else
    {
      v12 = AllGovernedFeaturesFromBufferSet;
    }
  }
  RtlpFcBufferManagerDereferenceBuffers(BufferManager, v10);
  return v12;
}
