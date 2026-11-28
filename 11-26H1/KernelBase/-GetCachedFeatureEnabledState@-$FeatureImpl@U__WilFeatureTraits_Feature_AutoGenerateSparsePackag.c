/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGenerateSparsePackagesForMCPB@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180156F4C
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGenerateSparsePackagesForMCPB@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180157574 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGenerateSparsePackagesForMCPB@@@detai.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGenerateSparsePackagesForMCPB@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18015762C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGenerateSparsePackagesForMCPB.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGenerateSparsePackagesForMCPB@@@details@wil@@QEAA_NXZ @ 0x180157690 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGenerateSparsePa_ea_180157690.c)
 * Callees:
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x1800C2EEC (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x1800C2FA0 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGenerateSparsePackagesForMCPB@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18015707C (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGenerateSparsePacka.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGenerateSparsePackagesForMCPB>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // eax
  int v5; // r12d
  __int64 v6; // rcx
  signed __int32 v7; // eax
  int v8; // esi
  int v9; // ebp
  int v10; // r14d
  int v11; // r15d
  int v12; // ecx
  signed __int32 v13; // edx
  bool v14; // zf
  int v15; // r8d
  signed __int32 v16; // ett
  wil::details *v18; // [rsp+50h] [rbp+8h] BYREF
  __int64 v19; // [rsp+58h] [rbp+10h] BYREF

  v18 = a1;
  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_AutoGenerateSparsePackagesForMCPB__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_AutoGenerateSparsePackagesForMCPB__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    LODWORD(v18) = 0;
    v5 = v4;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGenerateSparsePackagesForMCPB>::GetCurrentFeatureEnabledState(
      v6,
      &v19,
      &v18);
    v7 = *(_DWORD *)a2;
    v8 = v19 & 0x180;
    v9 = v19 & 0x40;
    v10 = v19 & 1;
    v11 = v19 & 0x800;
    v12 = v19 & 0x400;
    do
    {
      v13 = v7 | 0x40000;
      v14 = (_DWORD)v18 == 0;
      *(_DWORD *)a2 = v7 | 0x40000;
      if ( !v14 && (v7 & 2) == 0 )
      {
        v13 = v11 | v10 & 0xFFFFF7FF | v9 & 0xFFFFF7FE | v8 & 0xFFFFF7BE | v7 & 0xFFFBF63E | 0x40000 | 2;
        *(_DWORD *)a2 = v13;
      }
      v15 = v7 & 4;
      if ( (v7 & 4) == 0 )
      {
        v13 = v12 | v13 & 0xFFFFFBFF | 4;
        *(_DWORD *)a2 = v13;
      }
      v16 = v7;
      v7 = _InterlockedCompareExchange(
             (volatile signed __int32 *)Feature_AutoGenerateSparsePackagesForMCPB__descriptor,
             v13,
             v7);
    }
    while ( v16 != v7 );
    if ( !v15 )
      wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        (unsigned int *)&wil::details::g_enabledStateManager,
        (volatile signed __int32 *)Feature_AutoGenerateSparsePackagesForMCPB__descriptor,
        3,
        v5);
    if ( (*(_DWORD *)a2 & 2) == 0 )
      *(_DWORD *)a2 = v11 | v10 & 0xFFFFF7FF | v9 & 0xFFFFF7FE | v8 & 0xFFFFF7BE | *(_DWORD *)a2 & 0xFFFFF63E;
  }
  return a2;
}
