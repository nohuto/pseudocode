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
  __int64 v7; // rdi
  _QWORD *v8; // rsi
  volatile signed __int64 *BufferManager; // rbp
  __int64 v10; // r8
  __int64 v11; // rdi
  NTSTATUS AllInternalFeatureConfigurationsFromBufferSet; // eax
  NTSTATUS v13; // ebx
  NTSTATUS AllGovernedFeaturesFromBufferSet; // eax
  __int64 v16; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v17[4]; // [rsp+28h] [rbp-20h] BYREF

  v17[0] = 0LL;
  v16 = 0LL;
  v7 = *(_QWORD *)&ConfigurationType;
  v8 = *(_QWORD **)&FeatureId;
  BufferManager = (volatile signed __int64 *)RtlpFcGetBufferManager();
  RtlpFcBufferManagerReferenceBuffers((__int64)BufferManager, (__int64)v17, &v16);
  v10 = v7;
  v11 = v16;
  AllInternalFeatureConfigurationsFromBufferSet = RtlpFcQueryAllInternalFeatureConfigurationsFromBufferSet(
                                                    v16,
                                                    1u,
                                                    v10,
                                                    (__int64)ChangeStamp);
  v13 = AllInternalFeatureConfigurationsFromBufferSet;
  if ( (int)(AllInternalFeatureConfigurationsFromBufferSet + 0x80000000) < 0
    || AllInternalFeatureConfigurationsFromBufferSet == STATUS_BUFFER_OVERFLOW )
  {
    AllGovernedFeaturesFromBufferSet = RtlpFcQueryAllGovernedFeaturesFromBufferSet(
                                         v11,
                                         Configurations,
                                         ConfigurationCount);
    if ( ((AllGovernedFeaturesFromBufferSet + 0x80000000) & 0x80000000) != 0
      || AllGovernedFeaturesFromBufferSet == STATUS_BUFFER_OVERFLOW )
    {
      if ( v13 == STATUS_BUFFER_OVERFLOW || AllGovernedFeaturesFromBufferSet == STATUS_BUFFER_OVERFLOW )
      {
        v13 = STATUS_BUFFER_OVERFLOW;
      }
      else
      {
        if ( v8 )
        {
          *v8 = v17[0];
        }
        v13 = 0;
      }
    }
    else
    {
      v13 = AllGovernedFeaturesFromBufferSet;
    }
  }
  RtlpFcBufferManagerDereferenceBuffers(BufferManager, v11);
  return v13;
}
