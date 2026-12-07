/*
 * XREFs of wil_details_GetCurrentFeatureEnabledState
 * Callers:
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState
 * Callees:
 *     wil_details_AreDependenciesEnabled
 *     wil_details_GuardFeatureConfigurationInitialization
 *     wil_RtlStagingConfig_QueryFeatureState
 */

__int64 __fastcall wil_details_GetCurrentFeatureEnabledState(__int64 a1, _DWORD *a2)
{
  unsigned __int8 v2; // al
  int v5; // esi
  BOOL v6; // ebx
  RTL_FEATURE_ID v7; // edx
  int FeatureState; // eax
  int v9; // eax
  int v10; // ecx
  int v11; // ebx
  int v12; // r14d
  BOOL v13; // ecx
  unsigned int v14; // eax
  __int128 v16; // [rsp+20h] [rbp-38h] BYREF
  __int64 v17; // [rsp+30h] [rbp-28h]
  __int64 v18; // [rsp+60h] [rbp+8h]

  v2 = *(_BYTE *)(a1 + 28) - 2;
  v16 = 0LL;
  v5 = 1;
  v6 = v2 <= 1u;
  v17 = 0LL;
  wil_details_GuardFeatureConfigurationInitialization(a1);
  v7 = *(_DWORD *)(a1 + 24);
  *a2 = 1;
  FeatureState = wil_RtlStagingConfig_QueryFeatureState((__int64)&v16, v7, v6);
  HIDWORD(v18) = 0;
  v9 = (unsigned __int8)v16 & (unsigned __int8)-(FeatureState != 0) & 3;
  if ( v9 )
  {
    v10 = 0;
    if ( (_DWORD)v16 == 2 )
    {
      v10 = 64;
    }
  }
  else
  {
    v10 = *(_BYTE *)(a1 + 31) != 0 ? 0x40 : 0;
  }
  v11 = v10 | ((_DWORD)v17 != 0 ? 0x400 : 0) | (HIDWORD(v17) != 0 ? 0x800 : 0) | (v9 << 7);
  if ( (v10 & 0xC00 | ((_DWORD)v17 != 0 ? 0x400 : 0) | (HIDWORD(v17) != 0 ? 0x800 : 0) | (v9 << 7) & 0xC00) == 0xC00 )
  {
    v12 = 1;
  }
  else
  {
    v12 = 0;
    v13 = 0;
    v14 = v11;
    if ( (v11 & 0x40) == 0 )
    {
      goto LABEL_14;
    }
  }
  if ( *(_QWORD *)(a1 + 32) )
  {
    v13 = wil_details_AreDependenciesEnabled(a1);
  }
  else
  {
    v13 = 1;
  }
  v14 = v11;
  if ( v12 && !v13 )
  {
    v14 = v11 & 0xFFFFFBFF;
  }
LABEL_14:
  if ( (v14 & 0x40) == 0 || !v13 )
  {
    v5 = 0;
  }
  LODWORD(v18) = v5 | v14 & 0xFFFFFFFE;
  return v18;
}
