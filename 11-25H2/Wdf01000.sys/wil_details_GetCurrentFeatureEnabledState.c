/*
 * XREFs of wil_details_GetCurrentFeatureEnabledState
 * Callers:
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState
 * Callees:
 *     wil_details_AreDependenciesEnabled
 *     wil_RtlStagingConfig_QueryFeatureState
 */

wil_details_FeatureStateCache __fastcall wil_details_GetCurrentFeatureEnabledState(
        const wil_details_FeatureDescriptor *descriptor,
        int *cacheFeatureState)
{
  unsigned __int8 v2; // al
  RTL_FEATURE_ID featureId; // edx
  int v6; // esi
  int v7; // eax
  int v8; // eax
  int v9; // ecx
  int v10; // ebx
  int v11; // eax
  int v12; // r14d
  BOOL v13; // ecx
  wil_FeatureState state; // [rsp+20h] [rbp-38h] BYREF
  wil_details_FeatureStateCache result; // [rsp+60h] [rbp+8h]

  v2 = descriptor->changeTime - 2;
  featureId = descriptor->featureId;
  v6 = 1;
  *cacheFeatureState = 1;
  memset(&state, 0, sizeof(state));
  v7 = wil_RtlStagingConfig_QueryFeatureState(&state, featureId, v2 <= 1u, cacheFeatureState);
  result.payloadId = 0;
  v8 = state.enabledState & (unsigned __int8)-(v7 != 0) & 3;
  v9 = (state.hasNotification != 0 ? 0x400 : 0) | (state.isWexpConfiguration != 0 ? 0x800 : 0) | (v8 << 7);
  if ( v8 )
  {
    v11 = 0;
    if ( state.enabledState == wil_FeatureEnabledState_Enabled )
    {
      v11 = 64;
    }
    v10 = v11 | v9;
  }
  else
  {
    v10 = v9 | (descriptor->isEnabledByDefault != 0 ? 0x40 : 0);
  }
  if ( (v10 & 0xC00) == 0xC00 )
  {
    v12 = 1;
  }
  else
  {
    v12 = 0;
    if ( (v10 & 0x40) == 0 )
    {
LABEL_17:
      v6 = 0;
      goto LABEL_18;
    }
  }
  if ( descriptor->requiresFeatures )
  {
    v13 = wil_details_AreDependenciesEnabled(descriptor);
  }
  else
  {
    v13 = 1;
  }
  if ( v12 && !v13 )
  {
    v10 &= ~0x400u;
  }
  if ( (v10 & 0x40) == 0 || !v13 )
  {
    goto LABEL_17;
  }
LABEL_18:
  result.exchange = v6 | v10 & 0xFFFFFFFE;
  return result;
}
