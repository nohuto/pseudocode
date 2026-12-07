/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callers:
 *     ?EnsureFileExplorerView@CDesktopBrowser@@IEAAJXZ
 *     ?QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 *     __security_check_cookie
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_59111371>::__private_IsEnabled(wil::details *a1)
{
  unsigned __int64 v1; // rdi
  signed __int32 v2; // ebx
  int v3; // ebp
  __int64 v4; // rcx
  int *v5; // r9
  signed __int32 i; // edx
  signed __int32 v7; // eax
  char v8; // bl
  wil::details *v9; // rcx
  unsigned __int64 v10; // rdx
  bool v11; // zf
  signed __int64 v12; // rax
  __int64 v14; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+28h] [rbp-20h] BYREF
  int v16; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0LL;
  v2 = *(_DWORD *)Feature_59111371__descriptor;
  if ( (*(_BYTE *)Feature_59111371__descriptor & 6) != 6 )
  {
    v16 = 0;
    v3 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_59111371>::GetCurrentFeatureEnabledState(
      v4,
      &v14,
      (__int64)&v16,
      v5);
    for ( i = v2; ; i = v7 )
    {
      v2 = i;
      if ( v16 && (i & 2) == 0 )
      {
        v2 = v14 & 0x9C1 | i & 0xFFFFF63E | 0x40002;
      }
      if ( (i & 4) == 0 )
      {
        v2 = v2 & 0xFFFFFBFF | v14 & 0x400 | 4;
      }
      v7 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_59111371__descriptor, v2, i);
      if ( i == v7 )
      {
        break;
      }
    }
    if ( (i & 4) == 0 )
    {
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (volatile signed __int32 *)Feature_59111371__descriptor,
        3,
        v3);
    }
    if ( (v2 & 2) == 0 )
    {
      LOBYTE(v2) = v2 & 0x3E | v14 & 0xC1;
    }
  }
  v8 = v2 & 1;
  v9 = (wil::details *)*(unsigned int *)Feature_59111371__descriptor;
  if ( ((unsigned __int8)v9 & 4) == 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_59111371>::GetCachedFeatureEnabledState(v9, &v15);
  }
  v10 = __rdtsc();
  do
  {
    if ( v10 <= v1 )
    {
      break;
    }
    v12 = _InterlockedCompareExchange64(&Feature_59111371__private_lastUsedTickCount, v10, v1);
    v11 = v1 == v12;
    v1 = v12;
  }
  while ( !v11 );
  return v8;
}
