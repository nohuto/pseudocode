/*
 * XREFs of wil_details_GetCurrentFeatureEnabledState @ 0x1400449D4
 * Callers:
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState @ 0x1400448C0 (wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState.c)
 * Callees:
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x14002B720 (wil_details_FeatureStateCache_GetCachedFeatureEnabledState.c)
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x1400C2008 (wil_RtlStagingConfig_QueryFeatureState.c)
 */

__int64 __fastcall wil_details_GetCurrentFeatureEnabledState(__int64 a1, _DWORD *a2)
{
  unsigned __int8 v2; // al
  __int64 v4; // rdx
  int v6; // esi
  int v7; // eax
  int v8; // eax
  int v9; // ecx
  int v10; // ebx
  int v11; // eax
  int v12; // r15d
  __int64 *v13; // r14
  BOOL v14; // edi
  __int64 v15; // rax
  char CachedFeatureEnabledState; // al
  __int128 v18; // [rsp+20h] [rbp-48h] BYREF
  __int64 v19; // [rsp+30h] [rbp-38h]
  __int64 v20; // [rsp+78h] [rbp+10h]

  v2 = *(_BYTE *)(a1 + 28) - 2;
  v4 = *(unsigned int *)(a1 + 24);
  v6 = 1;
  *a2 = 1;
  v18 = 0LL;
  v19 = 0LL;
  v7 = wil_RtlStagingConfig_QueryFeatureState(&v18, v4, v2 <= 1u);
  HIDWORD(v20) = 0;
  v8 = (unsigned __int8)v18 & (unsigned __int8)-(v7 != 0) & 3;
  v9 = ((_DWORD)v19 != 0 ? 0x400 : 0) | (HIDWORD(v19) != 0 ? 0x800 : 0) | (v8 << 7);
  if ( v8 )
  {
    v11 = 0;
    if ( (_DWORD)v18 == 2 )
      v11 = 64;
    v10 = v11 | v9;
  }
  else
  {
    v10 = v9 | (*(_BYTE *)(a1 + 31) != 0 ? 0x40 : 0);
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
LABEL_23:
      v6 = 0;
      goto LABEL_24;
    }
  }
  v13 = *(__int64 **)(a1 + 32);
  v14 = 1;
  if ( v13 )
  {
    while ( 1 )
    {
      v15 = *v13;
      if ( !*v13 )
        break;
      if ( *(_BYTE *)(v15 + 30) || *(_BYTE *)(v15 + 29) )
      {
        if ( !*(_BYTE *)(v15 + 31) )
        {
          v14 = 0;
          break;
        }
        v14 = 1;
        ++v13;
      }
      else
      {
        CachedFeatureEnabledState = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(*(_DWORD **)v15, *v13);
        v14 = (CachedFeatureEnabledState & 1) != 0;
        ++v13;
        if ( (CachedFeatureEnabledState & 1) == 0 )
          break;
      }
    }
  }
  if ( v12 && !v14 )
    v10 &= ~0x400u;
  if ( (v10 & 0x40) == 0 || !v14 )
    goto LABEL_23;
LABEL_24:
  LODWORD(v20) = v6 | v10 & 0xFFFFFFFE;
  return v20;
}
