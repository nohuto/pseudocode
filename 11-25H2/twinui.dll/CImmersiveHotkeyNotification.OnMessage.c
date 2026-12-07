/*
 * XREFs of ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z
 * Callers:
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z
 *     CEventSource_IImmersiveWindowMessageNotificationInternal_::s_CallSinksAdaptor__lambda_9411c54119cc55b9774f2ee9d33281b4___
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58381341@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_InvokeActionCenter@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z
 *     ?_InvokeEDPBadge@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_InvokeGlobalBack@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_InvokePenSignalManager@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z
 *     ?_InvokeScreenshot@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z
 *     ?_InvokeShakeAction@CImmersiveHotkeyNotification@@AEAAXXZ
 *     ?_InvokeShoulderTap@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?_InvokeSoftLanding@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?_InvokeTabletMode@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?_InvokeVirtualDesktopAction@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?_InvokeVirtualDesktopSwitcherDismiss@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_ShowDesktop@CImmersiveHotkeyNotification@@AEAAXW4ShowDesktopOptions@1@@Z
 *     ?_ToggleAllUpView@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_ToggleColorFiltering@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_ToggleFullScreen@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_ToggleOnScreenKeyboard@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsDesktopInputContext@@YA_NXZ
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ
 *     ?LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     CortanaHelpers::InvokeStoreCortanaApp
 *     McGenEventWrite_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveHotkeyNotification::OnMessage(RTL_SRWLOCK *this, __int64 a2, int a3, __int64 a4)
{
  int v7; // r15d
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  enum Windows::Internal::Shell::Holographic::UserInputContext *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  int v17; // edx
  __int64 v19; // rcx
  int v20; // edx
  PVOID Ptr; // rdi
  __int64 (__fastcall *v22)(PVOID, __int64 *); // rbx
  unsigned int v23; // eax
  int v24; // edx
  const OLECHAR *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  const wchar_t *v29; // rcx
  int v30; // esi
  int v31; // esi
  int v32; // esi
  int v33; // esi
  int v34; // esi
  int v35; // esi
  int v36; // esi
  __int64 v38; // [rsp+30h] [rbp-20h] BYREF
  _EVENT_DATA_DESCRIPTOR v39; // [rsp+38h] [rbp-18h] BYREF

  v7 = 0;
  v8 = 0;
  if ( (unsigned int)dword_1804C7188 > 5 && tlgKeywordOn((__int64)&dword_1804C7188, 0x400000000000LL) )
  {
    v39.Ptr = 0x2000000LL;
    LODWORD(v38) = a3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v9,
      byte_18046B91A,
      v10,
      v11,
      (__int64)&v38,
      (__int64)&v39);
  }
  if ( !IsUserOOBEOrCredentialReset() )
  {
    if ( !(unsigned int)IsGamingFullScreenExperienceActive()
      || a3 != 36 && a3 != 37 && a3 != 38 && a3 != 39 && (v13 = (unsigned int)(a3 - 109), (unsigned int)v13 >= 2) )
    {
      if ( a3 <= 37 )
      {
        if ( a3 == 37 )
        {
          goto LABEL_121;
        }
        if ( a3 <= 15 )
        {
          if ( a3 == 15 )
          {
            IsDesktopInputContext(v13, v12);
            return v8;
          }
          if ( a3 <= 7 )
          {
            if ( a3 != 7 )
            {
              v16 = (unsigned int)a3;
              if ( !a3 || (v16 = (unsigned int)(a3 - 1), a3 == 1) )
              {
                if ( IsDesktopInputContext(v16, v12) )
                {
                  LOBYTE(v7) = a4 == 0;
                  if ( a3 == 1 )
                  {
                    v7 = 2;
                  }
                  CImmersiveHotkeyNotification::_ShowDesktop((__int64)&this[-13], v7);
                }
                return v8;
              }
              switch ( a3 )
              {
                case 2:
                  if ( IsDesktopInputContext((unsigned int)(a3 - 2), v12) )
                  {
                    CImmersiveHotkeyNotification::_InvokeShakeAction((CImmersiveHotkeyNotification *)&this[-13]);
                  }
                  return v8;
                case 5:
                  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                  {
                    McGenEventWrite_EventWriteTransfer(
                      &MICROSOFT_TWINUI_PUBLISHER_Context,
                      &Settings_HotkeyInvoke_Info,
                      v14,
                      1u,
                      &v39);
                  }
                  v17 = 1;
                  return (unsigned int)CImmersiveHotkeyNotification::_InvokeSettingsApp(
                                         (CImmersiveHotkeyNotification *)&this[-13],
                                         v17);
                case 6:
                  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                  {
                    McGenEventWrite_EventWriteTransfer(
                      &MICROSOFT_TWINUI_PUBLISHER_Context,
                      &Settings_HotkeyInvoke_Info,
                      v14,
                      1u,
                      &v39);
                  }
                  v17 = 2;
                  return (unsigned int)CImmersiveHotkeyNotification::_InvokeSettingsApp(
                                         (CImmersiveHotkeyNotification *)&this[-13],
                                         v17);
              }
              return v8;
            }
LABEL_55:
            v38 = 0LL;
            Ptr = this[10].Ptr;
            v22 = *(__int64 (__fastcall **)(PVOID, __int64 *))(*(_QWORD *)Ptr + 32LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
            v8 = v22(Ptr, &v38);
            if ( (v8 & 0x80000000) == 0
              && (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v38 + 328LL))(v38, 2LL) )
            {
              if ( a3 == 7 || a3 == 16 )
              {
                v23 = (*(__int64 (__fastcall **)(PVOID, __int64, __int64))(*(_QWORD *)this[13].Ptr + 24LL))(
                        this[13].Ptr,
                        v38,
                        2LL);
              }
              else
              {
                v23 = (*(__int64 (__fastcall **)(PVOID, __int64, __int64))(*(_QWORD *)this[13].Ptr + 32LL))(
                        this[13].Ptr,
                        v38,
                        2LL);
              }
              v8 = v23;
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
            return v8;
          }
          if ( a3 == 8 )
          {
            goto LABEL_55;
          }
          if ( a3 == 11 )
          {
            if ( IsDesktopInputContext(0LL, v12) )
            {
              CImmersiveHotkeyNotification::_ToggleAllUpView(this - 13);
            }
            return v8;
          }
          v19 = (unsigned int)(a3 - 12);
          if ( a3 != 12 )
          {
            if ( (unsigned int)(a3 - 13) <= 1 )
            {
              return (unsigned int)CImmersiveHotkeyNotification::_InvokeScreenshot(this - 13);
            }
            return v8;
          }
          goto LABEL_53;
        }
        if ( a3 <= 29 )
        {
          if ( a3 == 29 )
          {
            if ( IsDesktopInputContext(v13, v12) )
            {
              return (unsigned int)CImmersiveHotkeyNotification::_InvokePenWorkspace(this - 13, 0);
            }
            return v8;
          }
          if ( a3 == 16 || a3 == 17 )
          {
            goto LABEL_55;
          }
          v19 = (unsigned int)(a3 - 18);
          if ( a3 != 18 )
          {
            if ( a3 != 19 )
            {
              if ( a3 == 28 )
              {
                return (unsigned int)CImmersiveHotkeyNotification::_InvokeFeedbackApp((CImmersiveHotkeyNotification *)&this[-13]);
              }
              return v8;
            }
            v20 = 8;
            return (unsigned int)CImmersiveHotkeyNotification::_InvokeDevicesFlow(
                                   (CImmersiveHotkeyNotification *)&this[-13],
                                   v20);
          }
LABEL_53:
          if ( !IsDesktopInputContext(v19, v12) )
          {
            return v8;
          }
          v20 = 3;
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeDevicesFlow(
                                 (CImmersiveHotkeyNotification *)&this[-13],
                                 v20);
        }
        switch ( a3 )
        {
          case 30:
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_58381341>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58381341>::GetImpl'::`2'::impl) )
            {
              return v8;
            }
            v24 = 0;
            break;
          case 31:
            v24 = 1;
            break;
          case 32:
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::ReportUsage(
              (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::GetImpl'::`2'::impl,
              1u,
              v14,
              v15);
            v29 = L"StartMode=Reactive&ListeningMode=True&QuerySource=VoiceShortcutKey";
            return (unsigned int)CortanaHelpers::InvokeStoreCortanaApp((__int64)v29, v26, v27, v28);
          case 33:
            v24 = 1;
            v25 = L"StartMode=Proactive&QuerySource=TextPTPTap";
            return (unsigned int)LaunchCortanaApp(v25, v24);
          case 36:
LABEL_121:
            v8 = CImmersiveHotkeyNotification::_InvokeVirtualDesktopAction(this - 13, a3);
            if ( (v8 & 0x80000000) == 0 )
            {
              CImmersiveHotkeyNotification::_InvokeVirtualDesktopSwitcherDismiss(this - 13);
            }
            return v8;
          default:
            return v8;
        }
        v25 = L"StartMode=Proactive&QuerySource=TextShortcutKey";
        return (unsigned int)LaunchCortanaApp(v25, v24);
      }
      if ( a3 <= 78 )
      {
        if ( a3 == 78 )
        {
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeNarratorSettingsPage((CImmersiveHotkeyNotification *)&this[-13]);
        }
        if ( a3 > 68 )
        {
          v30 = a3 - 70;
          if ( v30 )
          {
            v31 = v30 - 1;
            if ( !v31 )
            {
              return (unsigned int)CImmersiveHotkeyNotification::_InvokeEDPBadge(this - 13);
            }
            v32 = v31 - 1;
            if ( !v32 )
            {
              return (unsigned int)CImmersiveHotkeyNotification::_ToggleFullScreen(this - 13);
            }
            if ( v32 == 5 )
            {
              return (unsigned int)CImmersiveHotkeyNotification::_InvokeMagnifierSettingsPage((CImmersiveHotkeyNotification *)&this[-13]);
            }
          }
          else if ( IsDesktopInputContext(v13, v12) )
          {
            return (unsigned int)CImmersiveHotkeyNotification::_InvokeSoftLanding(this - 13);
          }
        }
        else
        {
          switch ( a3 )
          {
            case 'D':
              return (unsigned int)CImmersiveHotkeyNotification::_InvokeGlobalBack(this - 13);
            case '&':
            case '\'':
              return (unsigned int)CImmersiveHotkeyNotification::_InvokeVirtualDesktopAction(this - 13, a3);
            case '.':
            case '/':
              if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
              {
                return (unsigned int)CImmersiveHotkeyNotification::_InvokeTabletMode(this - 13, a3);
              }
              break;
            case 'C':
              return (unsigned int)CImmersiveHotkeyNotification::_InvokeActionCenter(this - 13);
          }
        }
        return v8;
      }
      if ( a3 > 84 )
      {
        if ( a3 != 85 )
        {
          if ( a3 == 89 || a3 == 90 )
          {
            CImmersiveHotkeyNotification::_InvokePenSignalManager(this - 13, a3);
          }
          return v8;
        }
        return (unsigned int)CImmersiveHotkeyNotification::_ToggleOnScreenKeyboard(0LL);
      }
      if ( a3 == 84 )
      {
        return (unsigned int)CImmersiveHotkeyNotification::_ToggleSpeechRecognition(
                               (CImmersiveHotkeyNotification *)v13,
                               (__int64)v12,
                               v14,
                               v15);
      }
      v33 = a3 - 79;
      if ( !v33 )
      {
        ShellExecuteW(0LL, 0LL, L"ms-quick-assist:", &pszDefault, 0LL, 5);
        return v8;
      }
      v34 = v33 - 1;
      if ( !v34 )
      {
        return (unsigned int)CImmersiveHotkeyNotification::_InvokeLanguageCommunityApp((CImmersiveHotkeyNotification *)&this[-13]);
      }
      v35 = v34 - 1;
      if ( !v35 )
      {
        if ( IsDesktopInputContext(v13, v12) )
        {
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeShoulderTap(this - 13);
        }
        return v8;
      }
      v36 = v35 - 1;
      if ( !v36 )
      {
        return (unsigned int)CImmersiveHotkeyNotification::_ToggleColorFiltering((CImmersiveHotkeyNotification *)v13);
      }
      if ( v36 != 1 )
      {
        return v8;
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::GetImpl'::`2'::impl,
        1u,
        v14,
        v15);
      v29 = L"StartMode=Reactive&ListeningMode=True&QuerySource=AppCommandVoiceCommand";
      return (unsigned int)CortanaHelpers::InvokeStoreCortanaApp((__int64)v29, v26, v27, v28);
    }
  }
  return 0LL;
}
