/*
 * XREFs of wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState
 * Callers:
 *     wil_details_AreDependenciesEnabled
 *     wil_details_IsEnabledFallback
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_GetCurrentFeatureEnabledState
 */

__int64 __fastcall wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // ebp
  signed __int32 v6; // edi
  __int16 CurrentFeatureEnabledState; // bx
  signed __int32 v9; // eax
  char i; // cl
  unsigned int v11; // esi
  int v13; // [rsp+50h] [rbp+8h] BYREF
  __int64 v14; // [rsp+58h] [rbp+10h]

  v4 = 0;
  v13 = 0;
  v14 = a2;
  v6 = a2;
  if ( g_wil_details_ensureSubscribedToFeatureConfigurationChanges )
  {
    v4 = g_wil_details_ensureSubscribedToFeatureConfigurationChanges();
  }
  CurrentFeatureEnabledState = wil_details_GetCurrentFeatureEnabledState(a3, &v13, a3, a4);
  if ( !*(_BYTE *)(a3 + 28) )
  {
    v13 = v4 != 0 ? v13 : 0;
  }
  v9 = v6;
  for ( i = v6; ; i = v9 )
  {
    v11 = v9;
    LODWORD(v14) = v9;
    if ( v13 )
    {
      LODWORD(v14) = v9;
      if ( (i & 2) == 0 )
      {
        v11 = CurrentFeatureEnabledState & 0x9C1 | v9 & 0xFFFFF63E | 0x40002;
        LODWORD(v14) = v11;
      }
    }
    if ( (v6 & 4) == 0 )
    {
      v11 = v11 & 0xFFFFFBFF | CurrentFeatureEnabledState & 0x400 | 4;
      LODWORD(v14) = v11;
    }
    v9 = _InterlockedCompareExchange(a1, v11, v6);
    if ( v6 == v9 )
    {
      break;
    }
    v6 = v9;
  }
  if ( (v6 & 4) == 0 && g_wil_details_subscribeFeatureStateCacheToConfigurationChanges )
  {
    g_wil_details_subscribeFeatureStateCacheToConfigurationChanges(a1, *(unsigned __int8 *)(a3 + 28), v4);
  }
  if ( !v13 )
  {
    LODWORD(v14) = v11 & 0xFFFFF63E | CurrentFeatureEnabledState & 0x9C1;
  }
  return v14;
}
