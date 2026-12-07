/*
 * XREFs of ?UpdateGamepadIntervalValues@GamingOverlayExperienceManager@@AEAAXXZ
 * Callers:
 *     ?GameBarRegistryChangedTask@GamingOverlayExperienceManager@@AEAAXXZ
 *     ?RegisterGameBarRegistryChangedEvent@GamingOverlayExperienceManager@@AEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Gamepad_NexusImprovements@@@details@wil@@QEAA_NXZ
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?UpdateConfigurationValues@GamepadButtonTracker@@QEAAXV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@00@Z
 *     __security_check_cookie
 */

void __fastcall GamingOverlayExperienceManager::UpdateGamepadIntervalValues(GamingOverlayExperienceManager *this)
{
  unsigned __int32 ValueW; // eax
  __int64 v3; // rax
  unsigned __int32 v4; // eax
  unsigned __int32 v5; // eax
  __int64 v6; // r12
  __int64 i; // r14
  RTL_SRWLOCK *v8; // rcx
  void *v9; // rbx
  void *v10; // rdi
  void *v11; // rsi
  RTL_SRWLOCK *v12; // rcx
  unsigned int pvData; // [rsp+40h] [rbp-20h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-1Ch] BYREF
  unsigned int v15; // [rsp+48h] [rbp-18h] BYREF
  DWORD v16; // [rsp+4Ch] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  pvData = 500;
  pcbData = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\GameBar",
             L"GamepadShortPressIntervalMs",
             0x10u,
             0LL,
             &pvData,
             &pcbData);
  if ( ValueW != 2 && ValueW )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      4827LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
      (const char *)ValueW);
  }
  v3 = pvData;
  pvData = 0;
  *((_QWORD *)this + 48) = v3;
  pcbData = 4;
  v4 = RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\GameBar",
         L"GamepadDoublePressIntervalMs",
         0x10u,
         0LL,
         &pvData,
         &pcbData);
  if ( v4 != 2 && v4 )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      4846LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
      (const char *)v4);
  }
  *((_QWORD *)this + 49) = pvData;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::GetImpl'::`2'::impl) )
  {
    v15 = 100;
    v16 = 4;
    v5 = RegGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\GameBar",
           L"GamepadLongPressRumbleDurationMs",
           0x10u,
           0LL,
           &v15,
           &v16);
    if ( v5 != 2 && v5 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        4867LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
        (const char *)v5);
    }
    *((_QWORD *)this + 50) = v15;
    v6 = *((_QWORD *)this + 46);
    for ( i = *((_QWORD *)this + 45); i != v6; i += 64LL )
    {
      v8 = *(RTL_SRWLOCK **)(i + 32);
      v9 = (void *)*((_QWORD *)this + 50);
      v10 = (void *)*((_QWORD *)this + 49);
      v11 = (void *)*((_QWORD *)this + 48);
      if ( v8 )
      {
        GamepadButtonTracker::UpdateConfigurationValues(
          v8,
          *((void **)this + 48),
          *((void **)this + 49),
          *((void **)this + 50));
      }
      v12 = *(RTL_SRWLOCK **)(i + 48);
      if ( v12 )
      {
        GamepadButtonTracker::UpdateConfigurationValues(v12, v11, v10, v9);
      }
    }
  }
}
