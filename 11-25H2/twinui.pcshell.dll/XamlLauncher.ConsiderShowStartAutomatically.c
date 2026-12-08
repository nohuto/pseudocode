/*
 * XREFs of ?ConsiderShowStartAutomatically@XamlLauncher@@AEAAXXZ
 * Callers:
 *     ?OnShellSessionLogonComplete@XamlLauncher@@UEAAJXZ
 *     ?s_LauncherDesktopSwitchEventProc@XamlLauncher@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z
 * Callees:
 *     ??$AutomaticInvokeSkippedDueToLaunchingParentalControls@AEAK@StartWindowTelemetry@@SAXAEAK@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60485221@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61317186@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ParentalControlsNotice@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AutomaticInvokeSkipped_DesktopSwitchTimedOut@StartWindowTelemetry@@SAXXZ
 *     ?AutomaticInvokeSkippedDueToLaunchingGetStartedFirstLogonAfterOobe@StartWindowTelemetry@@SAXXZ
 *     ?AutomaticStartInvokeRequested@StartWindowTelemetry@@SAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z
 *     ?ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 *     ?wait@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA_NKH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall XamlLauncher::ConsiderShowStartAutomatically(XamlLauncher *this)
{
  unsigned int v2; // r9d
  int v3; // eax
  unsigned int v4; // r9d
  int v5; // eax
  wil::details::in1diag3 *v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  void *v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  wil::details *v11; // [rsp+50h] [rbp+20h] BYREF
  volatile signed __int32 *v12; // [rsp+58h] [rbp+28h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ParentalControlsNotice>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ParentalControlsNotice>::GetImpl'::`2'::impl) )
  {
    if ( *((_BYTE *)this + 356) )
    {
      LODWORD(v11) = 0;
      if ( (int)SHRegGetBOOLWithREGSAM(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                  L"StartSuppressionCheckedForParentalControls",
                  v2,
                  (int *)&v11) < 0
        || !(_DWORD)v11 )
      {
        LODWORD(v11) = 0;
        if ( SHRegGetDWORD(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\CloudExperienceHost\\Intent\\ParentalControlsNotice",
               L"ParentalControlsAction",
               (unsigned int *)&v11) >= 0 )
        {
          v3 = SHRegSetBOOL(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                 L"StartSuppressionCheckedForParentalControls",
                 1);
          if ( v3 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1784LL,
              (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
              (const char *)(unsigned int)v3);
          }
          if ( (_DWORD)v11 )
          {
            *((_BYTE *)this + 356) = 0;
            StartWindowTelemetry::AutomaticInvokeSkippedDueToLaunchingParentalControls<unsigned long &>((int *)&v11);
          }
        }
      }
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60485221>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60485221>::GetImpl'::`2'::impl) )
  {
    if ( !*((_BYTE *)this + 356) )
    {
      return;
    }
    LODWORD(v11) = 0;
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                L"StartSuppressionCheckedForAssistedSetup",
                v4,
                (int *)&v11) < 0
      || !(_DWORD)v11 )
    {
      LODWORD(v11) = 0;
      if ( SHRegGetDWORD(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Policies\\Microsoft\\Windows\\CloudContent",
             L"DisableGetStarted",
             (unsigned int *)&v11) < 0
        || !(_DWORD)v11 )
      {
        LODWORD(v12) = 0;
        if ( SHRegGetDWORD(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\CloudExperienceHost\\Intent\\AssistedSetup",
               L"AssistedSetupUserOptIn",
               (unsigned int *)&v12) >= 0 )
        {
          if ( (_DWORD)v12 )
          {
            v5 = SHRegSetBOOL(
                   HKEY_CURRENT_USER,
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                   L"StartSuppressionCheckedForAssistedSetup",
                   1);
            v6 = retaddr;
            if ( v5 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1816LL,
                (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
                (const char *)(unsigned int)v5);
            }
            *((_BYTE *)this + 356) = 0;
            StartWindowTelemetry::AutomaticInvokeSkippedDueToLaunchingGetStartedFirstLogonAfterOobe((__int64)v6);
          }
        }
      }
    }
  }
  if ( *((_BYTE *)this + 356) && *((_BYTE *)this + 357) && *((_BYTE *)this + 358) )
  {
    v11 = 0LL;
    v7 = _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
           &v11,
           1,
           L"ShellDesktopSwitchEvent");
    if ( v7 >= 0 )
    {
      if ( !_wait___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_NKH_Z(
              (HANDLE *)&v11,
              0) )
      {
        StartWindowTelemetry::AutomaticInvokeSkipped_DesktopSwitchTimedOut(v8);
        *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>::operator->(
                      (volatile signed __int32 **)this + 16,
                      &v12)
        + 272) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>::~test_data_control<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>(&v12);
        tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete((IUnknown *)this + 16);
LABEL_29:
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
          &v11,
          v9);
        return;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1828LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
        (const char *)(unsigned int)v7);
    }
    StartWindowTelemetry::AutomaticStartInvokeRequested(v8);
    (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 47) + 176LL))(
      *((_QWORD *)this + 47),
      (char *)this + 136);
    XamlLauncher::ShowStartView((__int64)this + 24, 0xFu, 0);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61317186>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61317186>::GetImpl'::`2'::impl) )
    {
      *((_BYTE *)this + 356) = 0;
    }
    SHRegSetBOOL(
      HKEY_CURRENT_USER,
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
      L"StartShownOnUpgrade",
      1);
    goto LABEL_29;
  }
}
