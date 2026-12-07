/*
 * XREFs of wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState
 * Callers:
 *     wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState
 * Callees:
 *     wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState
 */

wil_details_FeatureStateCache __fastcall wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(
        wil_details_FeatureStateCache *featureState,
        wil_details_FeatureStateCache observedState,
        const wil_details_FeatureDescriptor *descriptor)
{
  unsigned int v4; // esi
  unsigned int exchange; // ebx
  BOOL v6; // edi
  BOOL v7; // ebp
  const wil_details_FeatureDescriptor *const *requiresFeatures; // r14
  const wil_details_FeatureDescriptor *v9; // rax
  char exchange64; // al
  unsigned __int32 v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // ecx
  signed __int32 v14; // eax
  wil_details_FeatureStateCache result; // [rsp+58h] [rbp+10h]

  result.payloadId = 0;
  v4 = (observedState.exchange >> 6) & 1;
  exchange = observedState.exchange;
  v6 = 1;
  if ( (observedState.exchange64 & 0xC00) == 0xC00 || (v7 = 0, v4) )
  {
    requiresFeatures = descriptor->requiresFeatures;
    v7 = (observedState.exchange64 & 0xC00) == 3072;
    if ( requiresFeatures )
    {
      while ( 1 )
      {
        v9 = *requiresFeatures;
        if ( !*requiresFeatures )
        {
          break;
        }
        if ( v9->isAlwaysEnabled || v9->isAlwaysDisabled )
        {
          if ( !v9->isEnabledByDefault )
          {
            v6 = 0;
            break;
          }
          v6 = 1;
          ++requiresFeatures;
        }
        else
        {
          exchange64 = wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(
                         v9->featureStateCache,
                         *requiresFeatures).exchange64;
          v6 = (exchange64 & 1) != 0;
          ++requiresFeatures;
          if ( (exchange64 & 1) == 0 )
          {
            break;
          }
        }
      }
      v4 = v4 && v6;
    }
  }
  v11 = exchange;
  while ( 1 )
  {
    v12 = v4 | v11 & 0xFFFFFFFE;
    if ( v7 && !v6 )
    {
      v12 &= ~0x400u;
    }
    v13 = v12 & 0xFFFFFFCF;
    if ( (exchange & 1) == v4 )
    {
      v13 = v12;
    }
    v14 = _InterlockedCompareExchange((volatile signed __int32 *)featureState, v13 & 0xFFFFFDFF, exchange);
    v11 = v14;
    if ( exchange == v14 )
    {
      break;
    }
    exchange = v14;
  }
  result.exchange = v13 & 0xFFFFFDFF;
  return result;
}
