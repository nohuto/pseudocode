/*
 * XREFs of ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_YourPhoneTaskbarIcon@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_YourPhoneTaskbarIcon@@@details@wil@@QEAA?AW4Variant_YourPhoneTaskbarIcon@@W4VariantReportingKind@3@_N@Z
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_YourPhoneTaskbarIcon@@@details@wil@@QEAAX_NW4Variant_YourPhoneTaskbarIcon@@W4VariantReportingKind@3@_K@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_YourPhoneTaskbarIcon@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_YourPhoneTaskbarIcon>::GetCachedVariantState(
        wil::details *a1,
        __int64 a2)
{
  __int64 v3; // rax
  int v4; // esi
  __int64 v5; // rcx
  signed __int64 i; // rcx
  int v7; // eax
  int v8; // r9d
  signed __int64 v9; // rax
  wil::details *v11; // [rsp+30h] [rbp+8h] BYREF
  int v12; // [rsp+38h] [rbp+10h] BYREF
  int v13; // [rsp+3Ch] [rbp+14h]

  v11 = a1;
  v3 = *(_QWORD *)Feature_YourPhoneTaskbarIcon__descriptor;
  *(_QWORD *)a2 = *(_QWORD *)Feature_YourPhoneTaskbarIcon__descriptor;
  if ( (v3 & 0xC) != 0xC )
  {
    LODWORD(v11) = 0;
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_YourPhoneTaskbarIcon>::GetCurrentVariantState(
      v5,
      &v12,
      (__int64)&v11);
    if ( !v4 )
    {
      LODWORD(v11) = 0;
    }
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
      {
        *(_DWORD *)a2 = v7 & 0x400 | v8 & 0xFFFFFBFF | 4;
      }
      v9 = _InterlockedCompareExchange64(
             (volatile signed __int64 *)Feature_YourPhoneTaskbarIcon__descriptor,
             *(_QWORD *)a2,
             i);
      if ( i == v9 )
      {
        break;
      }
    }
    if ( (i & 4) == 0 )
    {
      wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        (__int64)&wil::details::g_enabledStateManager,
        (volatile signed __int32 *)Feature_YourPhoneTaskbarIcon__descriptor,
        0,
        v4);
    }
  }
  return a2;
}
