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
        int *cacheFeatureState,
        __int64 a3,
        int *a4)
{
  unsigned __int8 changeTime; // al
  int v6; // edi
  BOOL v7; // r8d
  RTL_FEATURE_ID featureId; // edx
  int v9; // eax
  int v10; // eax
  int v11; // ecx
  int v12; // ebx
  BOOL v13; // ecx
  int v14; // r14d
  unsigned int v15; // eax
  wil_FeatureState state; // [rsp+20h] [rbp-38h] BYREF
  wil_details_FeatureStateCache result; // [rsp+60h] [rbp+8h]

  changeTime = descriptor->changeTime;
  v6 = 1;
  v7 = changeTime == 3 || changeTime == 2;
  *cacheFeatureState = 1;
  featureId = descriptor->featureId;
  memset(&state, 0, sizeof(state));
  v9 = wil_RtlStagingConfig_QueryFeatureState(&state, featureId, v7, a4);
  result.payloadId = 0;
  v10 = state.enabledState & (unsigned __int8)-(v9 != 0) & 3;
  if ( v10 )
  {
    v11 = 0;
    if ( state.enabledState == wil_FeatureEnabledState_Enabled )
    {
      v11 = 64;
    }
  }
  else
  {
    v11 = descriptor->isEnabledByDefault != 0 ? 0x40 : 0;
  }
  v12 = v11 | (state.hasNotification != 0 ? 0x400 : 0) | (state.isWexpConfiguration != 0 ? 0x800 : 0) | (v10 << 7);
  v13 = 0;
  if ( (v12 & 0xC00) == 0xC00 )
  {
    v14 = 1;
  }
  else
  {
    v14 = 0;
    v15 = v12;
    if ( (v12 & 0x40) == 0 )
    {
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
  v15 = v12;
  if ( v14 && !v13 )
  {
    v15 = v12 & 0xFFFFFBFF;
  }
LABEL_18:
  if ( (v15 & 0x40) == 0 || !v13 )
  {
    v6 = 0;
  }
  result.exchange = v6 | v15 & 0xFFFFFFFE;
  return result;
}
