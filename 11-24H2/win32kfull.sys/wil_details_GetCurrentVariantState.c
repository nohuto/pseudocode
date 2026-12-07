/*
 * XREFs of wil_details_GetCurrentVariantState
 * Callers:
 *     wil_details_FeatureStateCache_ReevaluateCachedVariantState
 * Callees:
 *     wil_RtlStagingConfig_QueryFeatureState
 */

__int64 __fastcall wil_details_GetCurrentVariantState(__int64 a1, _DWORD *a2)
{
  char v2; // bl
  int FeatureState; // eax
  int v4; // r8d
  int v5; // ecx
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]
  __int64 v9; // [rsp+50h] [rbp+8h]

  v8 = 0LL;
  v7 = 0LL;
  v2 = 1;
  *a2 = 1;
  FeatureState = wil_RtlStagingConfig_QueryFeatureState((__int64)&v7, 0x25F167Au, 1);
  v4 = ((_DWORD)v8 != 0 ? 0x400 : 0) | (HIDWORD(v8) != 0 ? 0x800 : 0);
  if ( FeatureState )
  {
    v2 = BYTE4(v7);
    v5 = HIDWORD(v7);
    if ( !BYTE4(v7) )
    {
      LODWORD(v9) = v4 | 0x1000;
LABEL_6:
      HIDWORD(v9) = 0;
      return v9;
    }
  }
  else
  {
    v5 = 0;
  }
  HIDWORD(v9) = v5;
  LODWORD(v9) = v4 ^ ((v2 & 0x3F) << 12);
  if ( !DWORD2(v7) )
  {
    goto LABEL_6;
  }
  return v9;
}
