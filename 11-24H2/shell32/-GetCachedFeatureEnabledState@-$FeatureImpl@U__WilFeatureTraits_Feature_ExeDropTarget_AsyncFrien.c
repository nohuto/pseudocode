/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1803E6F8C
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18021D478 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351@@@details@wil@@QEAA_NXZ @ 0x1802210AC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_6.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803E7AA4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ExeDropTarget_AsyncF_ea_1803E7AA4.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18005E240 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x180126B40 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1803E70B8 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ExeDropTarget_AsyncFrie.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  int v4; // esi
  __int64 v5; // rcx
  signed __int32 i; // r8d
  bool v7; // zf
  unsigned int v8; // edx
  __int16 v9; // ax
  signed __int32 v10; // eax
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_ExeDropTarget_AsyncFriendlyName_61501351__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_ExeDropTarget_AsyncFriendlyName_61501351__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v13 = 0;
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351>::GetCurrentFeatureEnabledState(
      v5,
      &v12,
      &v13);
    for ( i = *(_DWORD *)a2; ; i = v10 )
    {
      v7 = v13 == 0;
      v8 = i;
      v9 = v12;
      *(_DWORD *)a2 = i;
      if ( !v7 && (i & 2) == 0 )
      {
        v8 = v9 & 0x9C1 | i & 0xFFFFF63E | 0x40002;
        *(_DWORD *)a2 = v8;
      }
      if ( (i & 4) == 0 )
      {
        v8 = v9 & 0x400 | v8 & 0xFFFFFBFF | 4;
        *(_DWORD *)a2 = v8;
      }
      v10 = _InterlockedCompareExchange(
              (volatile signed __int32 *)Feature_ExeDropTarget_AsyncFriendlyName_61501351__descriptor,
              v8,
              i);
      if ( i == v10 )
        break;
    }
    if ( (i & 4) == 0 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (volatile signed __int32 *)Feature_ExeDropTarget_AsyncFriendlyName_61501351__descriptor,
        3,
        v4);
    if ( (*(_DWORD *)a2 & 2) == 0 )
      *(_DWORD *)a2 = v12 & 0x9C1 | *(_DWORD *)a2 & 0xFFFFF63E;
  }
  return a2;
}
