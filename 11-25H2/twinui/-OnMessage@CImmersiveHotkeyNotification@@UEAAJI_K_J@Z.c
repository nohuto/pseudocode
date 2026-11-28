/*
 * XREFs of ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x180011700
 * Callers:
 *     CEventSource_IImmersiveWindowMessageNotificationInternal_::s_CallSinksAdaptor__lambda_9411c54119cc55b9774f2ee9d33281b4___ @ 0x18000FAC0 (CEventSource_IImmersiveWindowMessageNotificationInternal_--s_CallSinksAdaptor__lambda_9411c54119.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18000FC60 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180017050 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps@@@details@wil@.c)
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x180018C44 (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 *     _tlgKeywordOn @ 0x18004111C (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18005A610 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB90 (McGenEventWrite_EventWriteTransfer.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x1800F47B4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     CortanaHelpers::InvokeStoreCortanaApp @ 0x180220490 (CortanaHelpers--InvokeStoreCortanaApp.c)
 *     ?IsDesktopInputContext@@YA_NXZ @ 0x180220598 (-IsDesktopInputContext@@YA_NXZ.c)
 *     ?_InvokeActionCenter@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1802217F0 (-_InvokeActionCenter@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x180221A7C (-_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z.c)
 *     ?_InvokeEDPBadge@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180221B18 (-_InvokeEDPBadge@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180221BC4 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeGlobalBack@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180221ED4 (-_InvokeGlobalBack@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180221F88 (-_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18022208C (-_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180222174 (-_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokePenSignalManager@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18022225C (-_InvokePenSignalManager@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x18022234C (-_InvokePenWorkspace@CImmersiveHotkeyNotification@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Inte.c)
 *     ?_InvokeScreenshot@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180228928 (-_InvokeScreenshot@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x1802289DC (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 *     ?_InvokeShakeAction@CImmersiveHotkeyNotification@@AEAAXXZ @ 0x180228ADC (-_InvokeShakeAction@CImmersiveHotkeyNotification@@AEAAXXZ.c)
 *     ?_InvokeShoulderTap@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180228B3C (-_InvokeShoulderTap@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeSoftLanding@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180228D0C (-_InvokeSoftLanding@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeTabletMode@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180228EDC (-_InvokeTabletMode@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeVirtualDesktopAction@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18022901C (-_InvokeVirtualDesktopAction@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_InvokeVirtualDesktopSwitcherDismiss@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802290D8 (-_InvokeVirtualDesktopSwitcherDismiss@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ShowDesktop@CImmersiveHotkeyNotification@@AEAAXW4ShowDesktopOptions@1@@Z @ 0x18022963C (-_ShowDesktop@CImmersiveHotkeyNotification@@AEAAXW4ShowDesktopOptions@1@@Z.c)
 *     ?_ToggleAllUpView@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802298F8 (-_ToggleAllUpView@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ToggleColorFiltering@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802299AC (-_ToggleColorFiltering@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ToggleFullScreen@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180229C54 (-_ToggleFullScreen@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ToggleOnScreenKeyboard@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180229DCC (-_ToggleOnScreenKeyboard@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180229E98 (-_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58381341@@@details@wil@@QEAA_NXZ @ 0x180229F40 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_58381341@@@details@wil@@QEAA_NXZ.c)
 *     ?LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z @ 0x180386E64 (-LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveHotkeyNotification::OnMessage(
        CImmersiveHotkeyNotification *this,
        __int64 a2,
        int a3,
        __int64 a4)
{
  unsigned int v7; // r15d
  unsigned int v8; // ebx
  int v9; // ecx
  int v10; // r8d
  int v11; // r9d
  __int64 v12; // rdx
  CImmersiveHotkeyNotification *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdi
  __int64 (__fastcall *v19)(__int64, __int64 *); // rbx
  unsigned int v20; // eax
  __int64 v21; // rdx
  const wchar_t *v22; // rcx
  const wchar_t *v23; // rcx
  int v24; // esi
  int v25; // esi
  int v26; // esi
  int v27; // esi
  int v28; // esi
  int v29; // esi
  int v30; // esi
  __int64 v32; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v33[2]; // [rsp+38h] [rbp-18h] BYREF

  v7 = 0;
  v8 = 0;
  if ( (unsigned int)dword_1804C7188 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1804C7188, 0x400000000000LL) )
  {
    v33[0] = 0x2000000LL;
    LODWORD(v32) = a3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v9,
      (unsigned int)&unk_18046B91A,
      v10,
      v11,
      (__int64)&v32,
      (__int64)v33);
  }
  if ( !IsUserOOBEOrCredentialReset() )
  {
    if ( !(unsigned int)IsGamingFullScreenExperienceActive()
      || a3 != 36
      && a3 != 37
      && a3 != 38
      && a3 != 39
      && (v13 = (CImmersiveHotkeyNotification *)(unsigned int)(a3 - 109), (unsigned int)v13 >= 2) )
    {
      if ( a3 <= 37 )
      {
        if ( a3 == 37 )
          goto LABEL_120;
        if ( a3 <= 15 )
        {
          if ( a3 == 15 )
          {
            IsDesktopInputContext();
            return v8;
          }
          if ( a3 <= 7 )
          {
            if ( a3 != 7 )
            {
              if ( (unsigned int)a3 < 2 )
              {
                if ( IsDesktopInputContext() )
                {
                  LOBYTE(v7) = a4 == 0;
                  if ( a3 == 1 )
                    v7 = 2;
                  CImmersiveHotkeyNotification::_ShowDesktop((char *)this - 104, v7);
                }
                return v8;
              }
              switch ( a3 )
              {
                case 2:
                  if ( IsDesktopInputContext() )
                    CImmersiveHotkeyNotification::_InvokeShakeAction((CImmersiveHotkeyNotification *)((char *)this - 104));
                  return v8;
                case 5:
                  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                    McGenEventWrite_EventWriteTransfer(
                      &MICROSOFT_TWINUI_PUBLISHER_Context,
                      &Settings_HotkeyInvoke_Info,
                      v14,
                      1LL,
                      v33);
                  v15 = 1LL;
                  return (unsigned int)CImmersiveHotkeyNotification::_InvokeSettingsApp((char *)this - 104, v15);
                case 6:
                  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                    McGenEventWrite_EventWriteTransfer(
                      &MICROSOFT_TWINUI_PUBLISHER_Context,
                      &Settings_HotkeyInvoke_Info,
                      v14,
                      1LL,
                      v33);
                  v15 = 2LL;
                  return (unsigned int)CImmersiveHotkeyNotification::_InvokeSettingsApp((char *)this - 104, v15);
              }
              return v8;
            }
LABEL_54:
            v32 = 0LL;
            v18 = *((_QWORD *)this + 10);
            v19 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 32LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
            v8 = v19(v18, &v32);
            if ( (v8 & 0x80000000) == 0
              && (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v32 + 328LL))(v32, 2LL) )
            {
              if ( a3 == 7 || a3 == 16 )
                v20 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 13) + 24LL))(
                        *((_QWORD *)this + 13),
                        v32,
                        2LL);
              else
                v20 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 13) + 32LL))(
                        *((_QWORD *)this + 13),
                        v32,
                        2LL);
              v8 = v20;
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
            return v8;
          }
          if ( a3 == 8 )
            goto LABEL_54;
          if ( a3 == 11 )
          {
            if ( IsDesktopInputContext() )
              CImmersiveHotkeyNotification::_ToggleAllUpView((CImmersiveHotkeyNotification *)((char *)this - 104));
            return v8;
          }
          if ( a3 != 12 )
          {
            if ( (unsigned int)(a3 - 13) <= 1 )
              return (unsigned int)CImmersiveHotkeyNotification::_InvokeScreenshot((char *)this - 104);
            return v8;
          }
          goto LABEL_52;
        }
        if ( a3 <= 29 )
        {
          if ( a3 == 29 )
          {
            if ( IsDesktopInputContext() )
              return (unsigned int)CImmersiveHotkeyNotification::_InvokePenWorkspace((char *)this - 104, 0LL);
            return v8;
          }
          if ( a3 == 16 || a3 == 17 )
            goto LABEL_54;
          if ( a3 != 18 )
          {
            if ( a3 != 19 )
            {
              if ( a3 == 28 )
                return (unsigned int)CImmersiveHotkeyNotification::_InvokeFeedbackApp((CImmersiveHotkeyNotification *)((char *)this - 104));
              return v8;
            }
            v17 = 8LL;
            return (unsigned int)CImmersiveHotkeyNotification::_InvokeDevicesFlow((char *)this - 104, v17);
          }
LABEL_52:
          if ( !IsDesktopInputContext() )
            return v8;
          v17 = 3LL;
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeDevicesFlow((char *)this - 104, v17);
        }
        switch ( a3 )
        {
          case 30:
            if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_58381341>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_58381341>::GetImpl'::`2'::impl) )
              return v8;
            v21 = 0LL;
            break;
          case 31:
            v21 = 1LL;
            break;
          case 32:
            LOBYTE(v12) = 1;
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::ReportUsage(
              &`wil::Feature<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::GetImpl'::`2'::impl,
              v12);
            v23 = L"StartMode=Reactive&ListeningMode=True&QuerySource=VoiceShortcutKey";
            return (unsigned int)CortanaHelpers::InvokeStoreCortanaApp(v23);
          case 33:
            v21 = 1LL;
            v22 = L"StartMode=Proactive&QuerySource=TextPTPTap";
            return (unsigned int)LaunchCortanaApp(v22, v21);
          case 36:
LABEL_120:
            v8 = CImmersiveHotkeyNotification::_InvokeVirtualDesktopAction((char *)this - 104, (unsigned int)a3);
            if ( (v8 & 0x80000000) == 0 )
              CImmersiveHotkeyNotification::_InvokeVirtualDesktopSwitcherDismiss((CImmersiveHotkeyNotification *)((char *)this - 104));
            return v8;
          default:
            return v8;
        }
        v22 = L"StartMode=Proactive&QuerySource=TextShortcutKey";
        return (unsigned int)LaunchCortanaApp(v22, v21);
      }
      if ( a3 <= 78 )
      {
        if ( a3 == 78 )
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeNarratorSettingsPage((CImmersiveHotkeyNotification *)((char *)this - 104));
        if ( a3 > 68 )
        {
          v24 = a3 - 70;
          if ( v24 )
          {
            v25 = v24 - 1;
            if ( !v25 )
              return (unsigned int)CImmersiveHotkeyNotification::_InvokeEDPBadge((CImmersiveHotkeyNotification *)((char *)this - 104));
            v26 = v25 - 1;
            if ( !v26 )
              return (unsigned int)CImmersiveHotkeyNotification::_ToggleFullScreen((CImmersiveHotkeyNotification *)((char *)this - 104));
            if ( v26 == 5 )
              return (unsigned int)CImmersiveHotkeyNotification::_InvokeMagnifierSettingsPage((CImmersiveHotkeyNotification *)((char *)this - 104));
          }
          else if ( IsDesktopInputContext() )
          {
            return (unsigned int)CImmersiveHotkeyNotification::_InvokeSoftLanding((char *)this - 104);
          }
        }
        else
        {
          switch ( a3 )
          {
            case 'D':
              return (unsigned int)CImmersiveHotkeyNotification::_InvokeGlobalBack((CImmersiveHotkeyNotification *)((char *)this - 104));
            case '&':
            case '\'':
              return (unsigned int)CImmersiveHotkeyNotification::_InvokeVirtualDesktopAction(
                                     (char *)this - 104,
                                     (unsigned int)a3);
            case '.':
            case '/':
              if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
                return (unsigned int)CImmersiveHotkeyNotification::_InvokeTabletMode(
                                       (char *)this - 104,
                                       (unsigned int)a3);
              break;
            case 'C':
              return (unsigned int)CImmersiveHotkeyNotification::_InvokeActionCenter((char *)this - 104);
          }
        }
        return v8;
      }
      if ( a3 > 84 )
      {
        if ( a3 != 85 )
        {
          if ( a3 == 89 || a3 == 90 )
            CImmersiveHotkeyNotification::_InvokePenSignalManager((char *)this - 104, (unsigned int)a3);
          return v8;
        }
        return (unsigned int)CImmersiveHotkeyNotification::_ToggleOnScreenKeyboard(0LL);
      }
      if ( a3 == 84 )
        return (unsigned int)CImmersiveHotkeyNotification::_ToggleSpeechRecognition(v13);
      v27 = a3 - 79;
      if ( !v27 )
      {
        ShellExecuteW(0LL, 0LL, L"ms-quick-assist:", &pszDefault, 0LL, 5);
        return v8;
      }
      v28 = v27 - 1;
      if ( !v28 )
        return (unsigned int)CImmersiveHotkeyNotification::_InvokeLanguageCommunityApp((CImmersiveHotkeyNotification *)((char *)this - 104));
      v29 = v28 - 1;
      if ( !v29 )
      {
        if ( IsDesktopInputContext() )
          return (unsigned int)CImmersiveHotkeyNotification::_InvokeShoulderTap((char *)this - 104);
        return v8;
      }
      v30 = v29 - 1;
      if ( !v30 )
        return (unsigned int)CImmersiveHotkeyNotification::_ToggleColorFiltering(v13);
      if ( v30 != 1 )
        return v8;
      LOBYTE(v12) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::GetImpl'::`2'::impl,
        v12);
      v23 = L"StartMode=Reactive&ListeningMode=True&QuerySource=AppCommandVoiceCommand";
      return (unsigned int)CortanaHelpers::InvokeStoreCortanaApp(v23);
    }
  }
  return 0LL;
}
