/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61797375@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callers:
 *     ?TryAddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAA_NAEBV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61797375@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61797375@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61797375>::__private_IsEnabled(wil::details *a1)
{
  unsigned __int64 v1; // rdi
  signed __int32 v2; // ebx
  int v3; // eax
  int v4; // ebp
  __int64 v5; // rcx
  int *v6; // r9
  signed __int32 i; // edx
  signed __int32 v8; // eax
  char v9; // bl
  wil::details *v10; // rcx
  unsigned __int64 v11; // rdx
  bool v12; // zf
  signed __int64 v13; // rax
  _QWORD v15[5]; // [rsp+20h] [rbp-28h] BYREF
  int v16; // [rsp+60h] [rbp+18h] BYREF
  __int64 v17; // [rsp+68h] [rbp+20h] BYREF

  v1 = 0LL;
  v2 = *(_DWORD *)Feature_61797375__descriptor;
  if ( (*(_BYTE *)Feature_61797375__descriptor & 6) != 6 )
  {
    v3 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v16 = 0;
    v4 = v3;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_61797375>::GetCurrentFeatureEnabledState(
      v5,
      &v17,
      (__int64)&v16,
      v6);
    for ( i = v2; ; i = v8 )
    {
      v2 = i;
      if ( v16 && (i & 2) == 0 )
      {
        v2 = v17 & 0x9C1 | i & 0xFFFFF63E | 0x40002;
      }
      if ( (i & 4) == 0 )
      {
        v2 = v2 & 0xFFFFFBFF | v17 & 0x400 | 4;
      }
      v8 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_61797375__descriptor, v2, i);
      if ( i == v8 )
      {
        break;
      }
    }
    if ( (i & 4) == 0 )
    {
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (volatile signed __int32 *)Feature_61797375__descriptor,
        3,
        v4);
    }
    if ( (v2 & 2) == 0 )
    {
      LOBYTE(v2) = v2 & 0x3E | v17 & 0xC1;
    }
  }
  v9 = v2 & 1;
  v10 = (wil::details *)*(unsigned int *)Feature_61797375__descriptor;
  if ( ((unsigned __int8)v10 & 4) == 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_61797375>::GetCachedFeatureEnabledState(v10, v15);
  }
  v11 = __rdtsc();
  do
  {
    if ( v11 <= v1 )
    {
      break;
    }
    v13 = _InterlockedCompareExchange64(&Feature_61797375__private_lastUsedTickCount, v11, v1);
    v12 = v1 == v13;
    v1 = v13;
  }
  while ( !v12 );
  return v9;
}
