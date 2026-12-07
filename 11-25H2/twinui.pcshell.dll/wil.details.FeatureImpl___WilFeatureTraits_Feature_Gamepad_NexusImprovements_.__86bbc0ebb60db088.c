/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Gamepad_NexusImprovements@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callers:
 *     ??0GamepadButtonTracker@@QEAA@KP6AKKPEAU_XINPUT_VIBRATION@@@_EV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@22V?$function@$$A6AXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@Z@4@@Z
 *     ?CreateGamepadButtonTracker@GamepadButtonTracker@@SA?AV?$shared_ptr@UGamepadButtonTracker@@@std@@KP6AKKPEAU_XINPUT_VIBRATION@@@_EV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@3@22V?$function@$$A6AXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@Z@3@@Z
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_59192315@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Gamepad_LongPressRumble@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?HandleNexusButtonEvent@GamingOverlayExperienceManager@@AEAAXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@Z
 *     ?HandleShareButtonEvent@GamingOverlayExperienceManager@@AEAAXAEBUAPP_LOCAL_DEVICE_ID@@W4GamepadButtonEventKind@@@Z
 *     ?OnXInputSystemButtonsChanged@GamingOverlayExperienceManager@@AEAAXK_N0@Z
 *     ?ProcessControllerInput@GamingOverlayExperienceManager@@AEAA_NKPEA_NPEAK@Z
 *     ?StartXInputWatcher@GamingOverlayExperienceManager@@AEAAJUwrite_lock_required@wil@@@Z
 *     ?StaticXInputWatcherThread@GamingOverlayExperienceManager@@CAKPEAX@Z
 *     ?StopXInputWatcher@GamingOverlayExperienceManager@@AEAAXUwrite_lock_required@wil@@@Z
 *     ?XInputWatcherThread@GamingOverlayExperienceManager@@AEAAJXZ
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Gamepad_NexusImprovements@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Gamepad_NexusImprovements@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 *     __security_check_cookie
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::__private_IsEnabled(
        wil::details *a1)
{
  signed __int32 v1; // ebx
  unsigned __int64 v2; // rdi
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

  v1 = *(_DWORD *)Feature_Gamepad_NexusImprovements__descriptor;
  v2 = 0LL;
  if ( (*(_BYTE *)Feature_Gamepad_NexusImprovements__descriptor & 6) != 6 )
  {
    v3 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v16 = 0;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::GetCurrentFeatureEnabledState(
      v4,
      &v14,
      (__int64)&v16,
      v5);
    if ( !v3 )
    {
      v16 = 0;
    }
    for ( i = v1; ; i = v7 )
    {
      v1 = i;
      if ( v16 && (i & 2) == 0 )
      {
        v1 = v14 & 0x9C1 | i & 0xFFFFF63E | 0x40002;
      }
      if ( (i & 4) == 0 )
      {
        v1 = v1 & 0xFFFFFBFF | v14 & 0x400 | 4;
      }
      v7 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_Gamepad_NexusImprovements__descriptor, v1, i);
      if ( i == v7 )
      {
        break;
      }
    }
    if ( (i & 4) == 0 )
    {
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (volatile signed __int32 *)Feature_Gamepad_NexusImprovements__descriptor,
        0,
        v3);
    }
    if ( (v1 & 2) == 0 )
    {
      LOBYTE(v1) = v1 & 0x3E | v14 & 0xC1;
    }
  }
  v8 = v1 & 1;
  v9 = (wil::details *)*(unsigned int *)Feature_Gamepad_NexusImprovements__descriptor;
  if ( ((unsigned __int8)v9 & 4) == 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::GetCachedFeatureEnabledState(
      v9,
      &v15);
  }
  v10 = __rdtsc();
  do
  {
    if ( v10 <= v2 )
    {
      break;
    }
    v12 = _InterlockedCompareExchange64(&Feature_Gamepad_NexusImprovements__private_lastUsedTickCount, v10, v2);
    v11 = v2 == v12;
    v2 = v12;
  }
  while ( !v11 );
  return v8;
}
