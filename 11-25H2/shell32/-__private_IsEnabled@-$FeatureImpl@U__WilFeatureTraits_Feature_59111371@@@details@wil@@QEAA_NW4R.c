/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801ECA44
 * Callers:
 *     ?QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800175F0 (-QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?EnsureFileExplorerView@CDesktopBrowser@@IEAAJXZ @ 0x1804C9D04 (-EnsureFileExplorerView@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18003E6A0 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x180120910 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18022FCF0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18023114C (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_59111371>::__private_IsEnabled(wil::details *a1)
{
  unsigned __int64 v1; // rdi
  signed __int32 v2; // ebx
  int v3; // ebp
  __int64 v4; // rcx
  signed __int32 i; // edx
  signed __int32 v6; // eax
  char v7; // bl
  __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  bool v10; // zf
  signed __int64 v11; // rax
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v14[8]; // [rsp+28h] [rbp-20h] BYREF
  int v15; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0LL;
  v2 = *(_DWORD *)Feature_59111371__descriptor;
  if ( (*(_BYTE *)Feature_59111371__descriptor & 6) != 6 )
  {
    v15 = 0;
    v3 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_59111371>::GetCurrentFeatureEnabledState(v4, &v13, &v15);
    for ( i = v2; ; i = v6 )
    {
      v2 = i;
      if ( v15 && (i & 2) == 0 )
        v2 = v13 & 0x9C1 | i & 0xFFFFF63E | 0x40002;
      if ( (i & 4) == 0 )
        v2 = v2 & 0xFFFFFBFF | v13 & 0x400 | 4;
      v6 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_59111371__descriptor, v2, i);
      if ( i == v6 )
        break;
    }
    if ( (i & 4) == 0 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (volatile signed __int32 *)Feature_59111371__descriptor,
        3,
        v3);
    if ( (v2 & 2) == 0 )
      LOBYTE(v2) = v2 & 0x3E | v13 & 0xC1;
  }
  v7 = v2 & 1;
  v8 = *(unsigned int *)Feature_59111371__descriptor;
  if ( (v8 & 4) == 0 )
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_59111371>::GetCachedFeatureEnabledState(v8, v14);
  v9 = __rdtsc();
  do
  {
    if ( v9 <= v1 )
      break;
    v11 = _InterlockedCompareExchange64(&Feature_59111371__private_lastUsedTickCount, v9, v1);
    v10 = v1 == v11;
    v1 = v11;
  }
  while ( !v10 );
  return v7;
}
