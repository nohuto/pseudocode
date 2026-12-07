/*
 * XREFs of wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState
 * Callers:
 *     wil_details_AreDependenciesEnabled
 *     wil_details_IsEnabledFallback
 * Callees:
 *     _guard_dispatch_icall
 *     wil_details_GetCurrentFeatureEnabledState
 */

wil_details_FeatureStateCache __fastcall wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(
        wil_details_FeatureStateCache *featureState,
        wil_details_FeatureStateCache observedState,
        const wil_details_FeatureDescriptor *descriptor,
        int *a4)
{
  unsigned int v4; // r14d
  unsigned int exchange; // edi
  __int16 exchange64; // bx
  int v9; // ebp
  signed __int32 v10; // eax
  char i; // cl
  unsigned int v12; // esi
  int shouldCacheState; // [rsp+50h] [rbp+8h] BYREF
  wil_details_FeatureStateCache state; // [rsp+58h] [rbp+10h]

  v4 = 0;
  shouldCacheState = 0;
  state.exchange64 = observedState.exchange64;
  exchange = observedState.exchange;
  if ( g_wil_details_ensureSubscribedToFeatureConfigurationChanges )
  {
    v4 = g_wil_details_ensureSubscribedToFeatureConfigurationChanges();
  }
  exchange64 = wil_details_GetCurrentFeatureEnabledState(descriptor, &shouldCacheState, (__int64)descriptor, a4).exchange64;
  if ( descriptor->changeTime )
  {
    v9 = shouldCacheState;
  }
  else
  {
    v9 = v4 != 0 ? shouldCacheState : 0;
  }
  v10 = exchange;
  for ( i = exchange; ; i = v10 )
  {
    state.exchange = v10 | 0x40000;
    v12 = v10 | 0x40000;
    if ( v9 && (i & 2) == 0 )
    {
      v12 = exchange64 & 0x9C1 | v10 & 0xFFFBF63E | 0x40000 | 2;
      state.exchange = v12;
    }
    if ( (exchange & 4) == 0 )
    {
      v12 = v12 & 0xFFFFFBFF | exchange64 & 0x400 | 4;
      state.exchange = v12;
    }
    v10 = _InterlockedCompareExchange((volatile signed __int32 *)featureState, v12, exchange);
    if ( exchange == v10 )
    {
      break;
    }
    exchange = v10;
  }
  if ( (exchange & 4) == 0 && g_wil_details_subscribeFeatureStateCacheToConfigurationChanges )
  {
    g_wil_details_subscribeFeatureStateCacheToConfigurationChanges(
      featureState,
      (wil_FeatureChangeTime)descriptor->changeTime,
      v4);
  }
  if ( !v9 )
  {
    state.exchange = v12 & 0xFFFFF63E | exchange64 & 0x9C1;
  }
  return state;
}
