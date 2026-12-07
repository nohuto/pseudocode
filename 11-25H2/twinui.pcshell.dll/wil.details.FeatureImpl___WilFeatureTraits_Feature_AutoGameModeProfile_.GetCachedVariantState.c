/*
 * XREFs of ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@details@wil@@QEAA?AW4Variant_AutoGameModeProfile@@W4VariantReportingKind@3@_N@Z
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@details@wil@@QEAAX_NW4Variant_AutoGameModeProfile@@W4VariantReportingKind@3@_K@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 *     ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGameModeProfile>::GetCachedVariantState(
        wil::details *a1,
        __int64 a2)
{
  __int64 v3; // rax
  int v4; // eax
  int v5; // esi
  int FeatureVariant; // eax
  int v7; // r8d
  int v8; // r9d
  unsigned int v9; // eax
  enum FEATURE_CHANGE_TIME v10; // r10d
  signed __int64 i; // rcx
  int v12; // edx
  int v13; // eax
  signed __int64 v14; // rax
  wil::details *v16; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v17; // [rsp+58h] [rbp+10h] BYREF
  enum FEATURE_CHANGE_TIME v18; // [rsp+60h] [rbp+18h] BYREF

  v16 = a1;
  v3 = *(_QWORD *)Feature_AutoGameModeProfile__descriptor;
  *(_QWORD *)a2 = *(_QWORD *)Feature_AutoGameModeProfile__descriptor;
  if ( (v3 & 0xC) != 0xC )
  {
    LODWORD(v16) = 0;
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v17 = 0;
    v18 = FEATURE_CHANGE_TIME_READ;
    v5 = v4;
    FeatureVariant = wil::details::WilApi_GetFeatureVariant(
                       (wil::details *)0xB1C4D5,
                       0LL,
                       (__int64)&v18,
                       &v17,
                       (int *)&v16);
    v7 = FeatureVariant & 0x100;
    v8 = (v17 != 0 ? 0x400 : 0) | (16 * (FeatureVariant & 0x80));
    v9 = FeatureVariant & 0xFFFFFE7F;
    if ( v9 && (v8 ^= (v9 & 0x3F) << 12, v7) )
    {
      v10 = v18;
    }
    else
    {
      v10 = FEATURE_CHANGE_TIME_READ;
    }
    if ( !v5 )
    {
      LODWORD(v16) = 0;
    }
    for ( i = *(_QWORD *)a2; ; i = v14 )
    {
      v12 = i;
      *(_QWORD *)a2 = i;
      if ( (i & 8) == 0 )
      {
        v13 = (int)v16;
        *(_DWORD *)(a2 + 4) = v10;
        v12 = ((v13 != 0 ? 8 : 0) | (i ^ (v8 ^ i) & 0x3F000) & 0xFFFFFFF7) ^ ((unsigned __int16)v8 ^ ((v13 != 0 ? 8 : 0) | ((unsigned __int16)i ^ ((unsigned __int16)v8 ^ (unsigned __int16)i) & 0xF000) & 0xFFF7)) & 0x800;
        *(_DWORD *)a2 = v12;
      }
      if ( (i & 4) == 0 )
      {
        *(_DWORD *)a2 = v12 ^ (v12 ^ v8) & 0x400 | 4;
      }
      v14 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)Feature_AutoGameModeProfile__descriptor,
              *(_QWORD *)a2,
              i);
      if ( i == v14 )
      {
        break;
      }
    }
    if ( (i & 4) == 0 )
    {
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (volatile signed __int32 *)Feature_AutoGameModeProfile__descriptor,
        0,
        v5);
    }
  }
  return a2;
}
