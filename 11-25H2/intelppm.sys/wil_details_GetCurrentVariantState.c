/*
 * XREFs of wil_details_GetCurrentVariantState
 * Callers:
 *     wil_details_FeatureStateCache_ReevaluateCachedVariantState
 * Callees:
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState
 *     wil_RtlStagingConfig_QueryFeatureState
 */

__int64 __fastcall wil_details_GetCurrentVariantState(__int64 a1, _DWORD *a2)
{
  int FeatureState; // eax
  int v3; // esi
  char v4; // bp
  int v5; // r14d
  __int64 *v6; // rdi
  __int64 v7; // rax
  char CachedFeatureEnabledState; // al
  __int128 v10; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+30h] [rbp-28h]
  __int64 v12; // [rsp+60h] [rbp+8h]

  v10 = 0LL;
  v11 = 0LL;
  *a2 = 1;
  FeatureState = wil_RtlStagingConfig_QueryFeatureState((__int64)&v10, (RTL_FEATURE_ID)58222274, 1);
  v3 = ((_DWORD)v11 != 0 ? 0x400 : 0) | (HIDWORD(v11) != 0 ? 0x800 : 0);
  if ( FeatureState )
  {
    v4 = BYTE4(v10);
    v5 = HIDWORD(v10);
  }
  else
  {
    v4 = 0;
    v5 = 0;
  }
  v6 = (__int64 *)&Feature_QosHysteresisExperiment__private_requiresFeatures;
  if ( &Feature_QosHysteresisExperiment__private_requiresFeatures )
  {
    while ( 1 )
    {
      v7 = *v6;
      if ( !*v6 )
      {
        break;
      }
      if ( *(_BYTE *)(v7 + 30) || *(_BYTE *)(v7 + 29) )
      {
        if ( !*(_BYTE *)(v7 + 31) )
        {
          goto LABEL_9;
        }
        ++v6;
      }
      else
      {
        CachedFeatureEnabledState = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
                                      *(volatile signed __int32 **)v7,
                                      *v6++);
        if ( (CachedFeatureEnabledState & 1) == 0 )
        {
          goto LABEL_9;
        }
      }
    }
  }
  if ( v4 )
  {
    LODWORD(v12) = v3 ^ ((v4 & 0x3F) << 12);
    if ( DWORD2(v10) )
    {
      HIDWORD(v12) = v5;
      return v12;
    }
  }
  else
  {
LABEL_9:
    LODWORD(v12) = v3;
  }
  HIDWORD(v12) = 0;
  return v12;
}
