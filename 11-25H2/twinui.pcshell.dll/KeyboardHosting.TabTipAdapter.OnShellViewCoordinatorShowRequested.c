/*
 * XREFs of ?OnShellViewCoordinatorShowRequested@TabTipAdapter@KeyboardHosting@@QEAA_NW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@AEBUShowShellViewRequestedEventArgs@Shell@7WindowsUdk@winrt@@@Z
 * Callers:
 *     ?OnViewCoordinatorShowRequested@TouchKeyboardExperienceManager2@@EEAA_NIAEBUShowShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@Z
 *     _lambda_f7a605d1bcae0a83e8c5bb2026dd2d38_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator$_ResumeCoro$1_const_&_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs_
 * Callees:
 *     ??$ShellViewCoordinatorRequested@IPEBGPEBG_N@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAI$$QEAPEBG1$$QEA_N@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U3@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@5AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LVTVD@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?IconFontFamily@?$consume_Windows_Internal_UI_Shell_IWindowTabView@UIWindowTabView@Shell@UI@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?InputCompanion@?$consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics@UIKnownOnScreenInputUriSchemesStatics@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?OnPrimaryViewSystemLevelShowRequested@TabTipAdapter@KeyboardHosting@@QEAAJPEA_NAEBUhstring@winrt@@V?$optional@W4CoreKeyboardModality@Core@Text@Internal@UI@Windows@@@std@@@Z
 *     ?OnShellRequestedStateChange@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@QEBGPEA_N@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?ShellRequestedStateChangeReasonToString@KeyboardHosting@@YAPEBGW4ShellRequestedStateChangeReason@1@@Z
 *     ?UpdateShellViewCoordinatorShellPreferences@TabTipAdapter@KeyboardHosting@@QEAAXW4ShellView@Shell@UI@WindowsUdk@winrt@@AEBUhstring@7@1@Z
 *     ?View@?$consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs@UIViewVisibilityChangedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?WindowAction@?$consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult@UIWindowDragHitTestResult@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=8
char __fastcall KeyboardHosting::TabTipAdapter::OnShellViewCoordinatorShowRequested(
        KeyboardHosting::TabTipAdapter *a1,
        unsigned int a2,
        __int64 *a3)
{
  int v6; // esi
  __int64 *v8; // rax
  __int64 *v9; // rax
  char v10; // di
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  __int64 *v14; // rax
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx
  int v19; // eax
  wchar_t *v20; // rax
  const wchar_t *v21; // r9
  int v22; // eax
  int v23; // [rsp+50h] [rbp-39h] BYREF
  __int64 v24; // [rsp+58h] [rbp-31h] BYREF
  volatile signed __int32 *v25; // [rsp+60h] [rbp-29h] BYREF
  volatile signed __int32 *v26; // [rsp+68h] [rbp-21h] BYREF
  const WCHAR *v27; // [rsp+70h] [rbp-19h] BYREF
  const WCHAR *v28; // [rsp+78h] [rbp-11h] BYREF
  __int64 v29; // [rsp+80h] [rbp-9h] BYREF
  void *v30[2]; // [rsp+88h] [rbp-1h] BYREF
  void *Src[4]; // [rsp+98h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v6 = 4;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_LVTVD>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LVTVD>::GetImpl'::`2'::impl)
    && a2 == 4 )
  {
    return 0;
  }
  v8 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
         a3,
         &v26);
  winrt::impl::consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics<winrt::WindowsUdk::ApplicationModel::OnScreenInput::IKnownOnScreenInputUriSchemesStatics>::InputCompanion(
    v8,
    &v25);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v26);
  v9 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
         a3,
         &v29);
  winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabView<winrt::Windows::Internal::UI::Shell::IWindowTabView>::IconFontFamily(
    v9,
    &v26);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v29);
  v10 = 1;
  LOBYTE(v23) = 1;
  v27 = winrt::hstring::c_str((winrt::hstring *)&v26);
  v28 = winrt::hstring::c_str((winrt::hstring *)&v25);
  LODWORD(v24) = a2;
  TouchKeyboardExperienceTelemetryLogger::ShellViewCoordinatorRequested<unsigned int,unsigned short const *,unsigned short const *,bool>(
    (int *)&v24,
    &v28,
    &v27,
    (char *)&v23);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl)
    && *(_DWORD *)TouchKeyboardExperienceTraceLogging::Provider() > 5u )
  {
    LOBYTE(v23) = a2 == 0;
    v28 = winrt::hstring::c_str((winrt::hstring *)&v26);
    v27 = winrt::hstring::c_str((winrt::hstring *)&v25);
    LODWORD(v24) = a2;
    v30[0] = "TabTipAdapter::OnShellViewCoordinatorShowRequested";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>>(
      v11,
      byte_180884485,
      v11,
      v12,
      (const wchar_t **)v30,
      (__int64)&v24,
      &v27,
      &v28,
      (__int64)&v23);
  }
  v13 = winrt::impl::consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs<winrt::WindowsUdk::UI::Shell::IViewVisibilityChangedEventArgs>::View(a3);
  KeyboardHosting::TabTipAdapter::UpdateShellViewCoordinatorShellPreferences(
    a1,
    v13,
    (winrt::hstring *)&v25,
    (winrt::hstring *)&v26);
  LOBYTE(v23) = 0;
  if ( a2 )
  {
    v20 = (wchar_t *)KeyboardHosting::ShellRequestedStateChangeReasonToString(9);
    std::wstring::wstring((char **)Src, v20);
    *(_OWORD *)v30 = 0LL;
    winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)&v25, v30);
    std::wstring::append(Src, v30[0], (unsigned __int64)v30[1]);
    v21 = (const wchar_t *)Src;
    if ( Src[3] > (void *)7 )
    {
      v21 = (const wchar_t *)Src[0];
    }
    v22 = KeyboardHosting::TabTipAdapter::OnShellRequestedStateChange((__int64)a1, a2, 4, v21, &v23);
    if ( v22 >= 0 )
    {
      if ( (_BYTE)v23 )
      {
LABEL_26:
        std::wstring::_Tidy_deallocate(Src);
        goto LABEL_27;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3367LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v22);
    }
    v10 = 0;
    goto LABEL_26;
  }
  v14 = winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
          a3,
          v30);
  v15 = winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult<winrt::WindowsUdk::UI::Shell::IWindowDragHitTestResult>::WindowAction(v14);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v30);
  v16 = v15 - 1;
  if ( v16 )
  {
    v17 = v16 - 1;
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( v18 )
      {
        if ( v18 == 1 )
        {
          v6 = 16;
        }
        else
        {
          v6 = 0;
        }
      }
    }
    else
    {
      v6 = 1;
    }
  }
  else
  {
    v6 = 2;
  }
  LODWORD(v24) = v6;
  BYTE4(v24) = 1;
  v19 = KeyboardHosting::TabTipAdapter::OnPrimaryViewSystemLevelShowRequested((__int64)a1, &v23, (__int64 *)&v25, v24);
  if ( v19 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3361LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v19);
LABEL_19:
    v10 = 0;
    goto LABEL_27;
  }
  if ( !(_BYTE)v23 )
  {
    goto LABEL_19;
  }
LABEL_27:
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v26);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v25);
  return v10;
}
