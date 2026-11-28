/*
 * XREFs of ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18002DCDC
 * Callers:
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@QEAA?AW4Variant_HSHELL_IAM_Delivery@@W4VariantReportingKind@3@_N@Z @ 0x18002E148 (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wi.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18002E310 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18002E330 (-GetCurrentVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x1800A5C90 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetCachedVariantState(
        wil::details *a1,
        __int64 a2)
{
  __int64 v3; // rax
  unsigned int v4; // esi
  __int64 v5; // rcx
  signed __int64 i; // rcx
  int v7; // edx
  int v8; // r9d
  signed __int64 v9; // rax
  wil::details *v11; // [rsp+30h] [rbp+8h] BYREF
  int v12; // [rsp+38h] [rbp+10h] BYREF
  int v13; // [rsp+3Ch] [rbp+14h]

  v11 = a1;
  v3 = *(_QWORD *)Feature_HSHELL_IAM_Delivery__descriptor;
  *(_QWORD *)a2 = *(_QWORD *)Feature_HSHELL_IAM_Delivery__descriptor;
  if ( (v3 & 0xC) != 0xC )
  {
    LODWORD(v11) = 0;
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetCurrentVariantState(v5, &v12, &v11);
    for ( i = *(_QWORD *)a2; ; i = v9 )
    {
      v7 = v12;
      v8 = i;
      *(_QWORD *)a2 = i;
      if ( (i & 8) == 0 )
      {
        *(_DWORD *)(a2 + 4) = v13;
        v8 = v7 & 0x800 | ((_DWORD)v11 != 0 ? 8 : 0) | i & 0xFFFC07F7 | v7 & 0x3F000;
        *(_DWORD *)a2 = v8;
      }
      if ( (i & 4) == 0 )
        *(_DWORD *)a2 = v7 & 0x400 | v8 & 0xFFFFFBFF | 4;
      v9 = _InterlockedCompareExchange64(
             (volatile signed __int64 *)Feature_HSHELL_IAM_Delivery__descriptor,
             *(_QWORD *)a2,
             i);
      if ( i == v9 )
        break;
    }
    if ( (i & 4) == 0 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(Feature_HSHELL_IAM_Delivery__descriptor, 3LL, v4);
  }
  return a2;
}
