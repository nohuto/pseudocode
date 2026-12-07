/*
 * XREFs of ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z
 * Callers:
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0CWallpaperRenderer@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode_ReentrancyFix@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightLogMonitorResolutionSpecifications@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z
 *     ?_RemoveSpotlightRegistryForReOnboarding@@YAJW4ImageCategory@@@Z
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsDesktopSpotlightDisabledByPolicy@@YA_NXZ
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z
 *     ?ReadWallpaperStyleFromReg@@YAXPEAK@Z
 *     __security_check_cookie
 *     CheckWallpaperImagePath
 *     LogDesktopBackgroundInfo
 *     LogMonitorResolutionAndOrientation
 */

// Hidden C++ exception states: #wind=5
CDesktopWallpaper *__fastcall CDesktopWallpaper::CDesktopWallpaper(CDesktopWallpaper *this, HWND a2)
{
  int event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z; // eax
  char **v5; // rax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  const unsigned __int16 *v9; // rdx
  int v11; // [rsp+20h] [rbp-268h]
  char *v12; // [rsp+38h] [rbp-250h] BYREF
  unsigned int v13; // [rsp+58h] [rbp-230h] BYREF
  unsigned __int16 v14[264]; // [rsp+60h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CDesktopWallpaper::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 2) = &CDesktopWallpaper::`vftable'{for `IClassFactory'};
  *((_QWORD *)this + 3) = &CDesktopWallpaper::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 4) = &CDesktopWallpaper::`vftable'{for `IDesktopWallpaperPrivate3'};
  *((_QWORD *)this + 5) = 0LL;
  CWallpaperRenderer::CWallpaperRenderer((CDesktopWallpaper *)((char *)this + 48));
  *((_QWORD *)this + 92) = 0LL;
  *((_QWORD *)this + 93) = 0LL;
  *((_QWORD *)this + 94) = 0LL;
  *((_QWORD *)this + 95) = 0LL;
  *((_QWORD *)this + 96) = 0LL;
  *((_BYTE *)this + 776) = 0;
  *((_QWORD *)this + 98) = a2;
  *((_QWORD *)this + 99) = 0LL;
  *((_QWORD *)this + 100) = 0LL;
  *((_QWORD *)this + 101) = 1LL;
  *((_QWORD *)this + 102) = 0LL;
  *((_WORD *)this + 412) = 0;
  *((_BYTE *)this + 826) = 0;
  *((_QWORD *)this + 104) = 0LL;
  *((_QWORD *)this + 105) = 0LL;
  *((_QWORD *)this + 106) = 0LL;
  *((_DWORD *)this + 214) = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode_ReentrancyFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode_ReentrancyFix>::GetImpl'::`2'::impl) )
  {
    event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((wil::details **)this + 106, 1, 0LL);
    if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        235LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z,
        v11);
    }
  }
  *((_BYTE *)this + 823) = (unsigned int)ReadPolicyForWallpaper(v14, 0x104u) != 0;
  if ( IsDesktopSpotlightDisabledByPolicy() )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::GetImpl'::`2'::impl) )
    {
      v5 = std::wstring::wstring(&v12, &pszStart);
      v6 = CheckWallpaperImagePath((__int64)v5);
      v7 = _RemoveSpotlightRegistryForReOnboarding(v6);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          246LL,
          (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v7);
      }
    }
    v8 = _RemoveDesktopSpotlightIcon(0);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        248LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v8);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::GetImpl'::`2'::impl) )
  {
    LogDesktopBackgroundInfo();
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightLogMonitorResolutionSpecifications>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightLogMonitorResolutionSpecifications>::GetImpl'::`2'::impl) )
  {
    v13 = 0;
    if ( !(unsigned int)ReadPolicyForWPStyle(&v13) )
    {
      ReadWallpaperStyleFromReg(&v13, v9);
    }
    LogMonitorResolutionAndOrientation(v13);
  }
  return this;
}
