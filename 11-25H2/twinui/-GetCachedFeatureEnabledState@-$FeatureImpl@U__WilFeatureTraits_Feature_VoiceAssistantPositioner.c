/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18002D4B8
 * Callers:
 *     ?OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x180017620 (-OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCH.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800178B0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@wil@@Q.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18002E310 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x1800A5C90 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // eax
  unsigned int v5; // ebp
  __int64 (__fastcall *v6)(__int64, __int64, int *); // rax
  int v7; // edx
  int v8; // edi
  int v9; // edi
  int v10; // eax
  signed __int32 i; // edx
  bool v12; // zf
  signed __int32 v13; // ecx
  signed __int32 v14; // eax
  int v16; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_VoiceAssistantPositioner__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_VoiceAssistantPositioner__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v16 = 0;
    v5 = v4;
    v6 = (__int64 (__fastcall *)(__int64, __int64, int *))g_wil_details_internalGetFeatureEnabledState;
    if ( g_wil_details_internalGetFeatureEnabledState
      || (v6 = (__int64 (__fastcall *)(__int64, __int64, int *))g_wil_details_apiGetFeatureEnabledState) != 0LL )
    {
      v7 = v6(20484887LL, 3LL, &v16);
    }
    else
    {
      v7 = 0;
    }
    v8 = 8 * (v7 & 0x80 | (4 * (v7 & 0x40 | (4 * (v7 & 3)))));
    if ( (v7 & 0xFFFFFF3F) != 0 )
    {
      v10 = 0;
      if ( (v7 & 0xFFFFFF3F) == 2 )
        v10 = 64;
      v9 = v10 | v8;
    }
    else
    {
      v9 = v8 | 0x40;
    }
    for ( i = *(_DWORD *)a2; ; i = v14 )
    {
      v12 = v16 == 0;
      v13 = i;
      *(_DWORD *)a2 = i;
      if ( !v12 && (i & 2) == 0 )
      {
        v13 = ((i | 0x40000) ^ ((unsigned __int16)v9 ^ (unsigned __int16)i) & 0x180 ^ (v9 ^ (i | 0x40000) ^ ((unsigned __int16)v9 ^ (unsigned __int16)i) & 0x180) & 0x40 | 1) ^ ((unsigned __int16)v9 ^ ((unsigned __int16)(i ^ (v9 ^ i) & 0x180 ^ (v9 ^ i ^ (v9 ^ i) & 0x180) & 0x40) | 1)) & 0x800 | 2;
        *(_DWORD *)a2 = v13;
      }
      if ( (i & 4) == 0 )
      {
        v13 = ((unsigned __int16)v13 ^ (unsigned __int16)v9) & 0x400 ^ v13 | 4;
        *(_DWORD *)a2 = v13;
      }
      v14 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_VoiceAssistantPositioner__descriptor, v13, i);
      if ( i == v14 )
        break;
    }
    if ( (i & 4) == 0 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        Feature_VoiceAssistantPositioner__descriptor,
        3LL,
        v5);
    if ( (*(_BYTE *)a2 & 2) == 0 )
      *(_DWORD *)a2 = (*(_DWORD *)a2 ^ ((unsigned __int16)v9 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180 ^ (v9 ^ *(_DWORD *)a2 ^ ((unsigned __int16)v9 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180) & 0x40 | 1) ^ ((unsigned __int16)v9 ^ (*(_WORD *)a2 ^ ((unsigned __int16)v9 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180 ^ ((unsigned __int16)v9 ^ *(_WORD *)a2 ^ ((unsigned __int16)v9 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180) & 0x40 | 1)) & 0x800;
  }
  return a2;
}
