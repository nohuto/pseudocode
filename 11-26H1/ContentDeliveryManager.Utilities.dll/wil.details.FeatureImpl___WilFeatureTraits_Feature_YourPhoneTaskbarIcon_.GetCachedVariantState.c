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
  signed __int64 v6; // rax
  int v7; // ecx
  int v8; // r10d
  int v9; // r9d
  unsigned int v10; // r8d
  signed __int64 v11; // rtt
  wil::details *v13; // [rsp+30h] [rbp+8h] BYREF
  int v14; // [rsp+38h] [rbp+10h] BYREF
  int v15; // [rsp+3Ch] [rbp+14h]

  v13 = a1;
  v3 = *(_QWORD *)Feature_YourPhoneTaskbarIcon__descriptor;
  *(_QWORD *)a2 = *(_QWORD *)Feature_YourPhoneTaskbarIcon__descriptor;
  if ( (v3 & 0xC) != 0xC )
  {
    LODWORD(v13) = 0;
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_YourPhoneTaskbarIcon>::GetCurrentVariantState(
      v5,
      &v14,
      (__int64)&v13);
    if ( !v4 )
    {
      LODWORD(v13) = 0;
    }
    v6 = *(_QWORD *)a2;
    v7 = v14;
    v8 = v15;
    do
    {
      v9 = v6;
      *(_QWORD *)a2 = v6;
      if ( (v6 & 8) == 0 )
      {
        *(_DWORD *)(a2 + 4) = v8;
        v9 = v7 & 0x800 | ((_DWORD)v13 != 0 ? 8 : 0) | v6 & 0xFFFC07F7 | v7 & 0x3F000;
        *(_DWORD *)a2 = v9;
      }
      v10 = ((unsigned int)v6 >> 2) & 1;
      if ( !v10 )
      {
        *(_DWORD *)a2 = v7 & 0x400 | v9 & 0xFFFFFBFF | 4;
      }
      v11 = v6;
      v6 = _InterlockedCompareExchange64(
             (volatile signed __int64 *)Feature_YourPhoneTaskbarIcon__descriptor,
             *(_QWORD *)a2,
             v6);
    }
    while ( v11 != v6 );
    if ( !v10 )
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
