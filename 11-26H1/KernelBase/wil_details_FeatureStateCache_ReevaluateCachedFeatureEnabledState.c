/*
 * XREFs of wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState @ 0x1800CAF90
 * Callers:
 *     wil_details_IsEnabledFallback @ 0x1800CAED8 (wil_details_IsEnabledFallback.c)
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x1800CAF60 (wil_details_FeatureStateCache_GetCachedFeatureEnabledState.c)
 * Callees:
 *     wil_details_GetCurrentFeatureEnabledState @ 0x1800CB0AC (wil_details_GetCurrentFeatureEnabledState.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v3; // r14d
  signed __int32 v5; // ebx
  __int16 CurrentFeatureEnabledState; // ax
  int v8; // esi
  int v9; // ebp
  int v10; // ecx
  signed __int32 v11; // edi
  signed __int32 v12; // eax
  int v14; // [rsp+50h] [rbp+8h] BYREF
  __int64 v15; // [rsp+58h] [rbp+10h]

  v3 = 0;
  v14 = 0;
  v15 = a2;
  v5 = a2;
  if ( g_wil_details_ensureSubscribedToFeatureConfigurationChanges )
    v3 = g_wil_details_ensureSubscribedToFeatureConfigurationChanges();
  CurrentFeatureEnabledState = wil_details_GetCurrentFeatureEnabledState(a3, &v14);
  if ( *(_BYTE *)(a3 + 28) )
    v8 = v14;
  else
    v8 = v3 != 0 ? v14 : 0;
  v9 = CurrentFeatureEnabledState & 0x9C1;
  v10 = CurrentFeatureEnabledState & 0x400;
  while ( 1 )
  {
    v11 = v5 | 0x40000;
    LODWORD(v15) = v5 | 0x40000;
    if ( v8 && (v5 & 2) == 0 )
    {
      v11 = v9 | v5 & 0xFFFBF63E | 0x40000 | 2;
      LODWORD(v15) = v11;
    }
    if ( (v5 & 4) == 0 )
    {
      v11 = v10 | v11 & 0xFFFFFBFF | 4;
      LODWORD(v15) = v11;
    }
    v12 = _InterlockedCompareExchange(a1, v11, v5);
    if ( v5 == v12 )
      break;
    v5 = v12;
  }
  if ( (v5 & 4) == 0 && g_wil_details_subscribeFeatureStateCacheToConfigurationChanges )
    g_wil_details_subscribeFeatureStateCacheToConfigurationChanges(a1, *(unsigned __int8 *)(a3 + 28), v3);
  if ( !v8 )
    LODWORD(v15) = v11 & 0xFFFFF63E | v9;
  return v15;
}
