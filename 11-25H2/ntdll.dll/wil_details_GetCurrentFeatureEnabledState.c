/*
 * XREFs of wil_details_GetCurrentFeatureEnabledState
 * Callers:
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState
 * Callees:
 *     wil_details_AreDependenciesEnabled
 *     wil_RtlStagingConfig_QueryFeatureState
 */

__int64 __fastcall wil_details_GetCurrentFeatureEnabledState(__int64 a1, _DWORD *a2)
{
  unsigned __int8 v2; // al
  int v4; // esi
  RTL_FEATURE_ID v5; // edx
  int FeatureState; // eax
  int v7; // eax
  int v8; // ecx
  int v9; // ebx
  int v10; // r14d
  BOOL v11; // ecx
  int v13; // eax
  __int128 v14; // [rsp+20h] [rbp-38h] BYREF
  __int64 v15; // [rsp+30h] [rbp-28h]
  __int64 v16; // [rsp+60h] [rbp+8h]

  v2 = *(_BYTE *)(a1 + 28) - 2;
  v14 = 0LL;
  v4 = 1;
  *a2 = 1;
  v5 = *(_DWORD *)(a1 + 24);
  v15 = 0LL;
  FeatureState = wil_RtlStagingConfig_QueryFeatureState((__int64)&v14, v5, v2 <= 1u);
  HIDWORD(v16) = 0;
  v7 = (unsigned __int8)v14 & (unsigned __int8)-(FeatureState != 0) & 3;
  v8 = ((_DWORD)v15 != 0 ? 0x400 : 0) | (HIDWORD(v15) != 0 ? 0x800 : 0) | (v7 << 7);
  if ( v7 )
  {
    v13 = 0;
    if ( (_DWORD)v14 == 2 )
    {
      v13 = 64;
    }
    v9 = v13 | v8;
  }
  else
  {
    v9 = v8 | (*(_BYTE *)(a1 + 31) != 0 ? 0x40 : 0);
  }
  if ( (v9 & 0xC00) == 0xC00 )
  {
    v10 = 1;
  }
  else
  {
    v10 = 0;
    if ( (v9 & 0x40) == 0 )
    {
LABEL_9:
      v4 = 0;
      goto LABEL_10;
    }
  }
  if ( *(_QWORD *)(a1 + 32) )
  {
    v11 = wil_details_AreDependenciesEnabled(a1);
  }
  else
  {
    v11 = 1;
  }
  if ( v10 && !v11 )
  {
    v9 &= ~0x400u;
  }
  if ( (v9 & 0x40) == 0 || !v11 )
  {
    goto LABEL_9;
  }
LABEL_10:
  LODWORD(v16) = v4 | v9 & 0xFFFFFFFE;
  return v16;
}
