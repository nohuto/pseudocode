/*
 * XREFs of ?InitializeTabTipAdapter@TouchKeyboardExperienceManager2@@AEAAJXZ
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager2@@UEAAJXZ
 * Callees:
 *     ??$As@UIDesktopKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@@?$ComPtr@VTabTipAdapterPolicy@KeyboardHosting@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDesktopKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIShellKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@@?$ComPtr@VTabTipAdapterPolicy@KeyboardHosting@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$make@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@$$V@winrt@@YA?A_PXZ
 *     ??$make_self@UTabTipAdapter@KeyboardHosting@@PEAVTouchKeyboardExperienceManager2@@PEAUIShellKeyboardHostingPolicy@2Shell@Internal@Windows@@PEAUIDesktopKeyboardHostingPolicy@2567@PEAUIInputInjectionValidityHelper@2567@@winrt@@YA?AU?$com_ptr@UTabTipAdapter@KeyboardHosting@@@0@$$QEAPEAVTouchKeyboardExperienceManager2@@$$QEAPEAUIShellKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@$$QEAPEAUIDesktopKeyboardHostingPolicy@4567@$$QEAPEAUIInputInjectionValidityHelper@4567@@Z
 *     ??$make_unique@VTextUIThemeManager@KeyboardHosting@@AEAUIShellPreferenceSink@2@$0A@@std@@YA?AV?$unique_ptr@VTextUIThemeManager@KeyboardHosting@@U?$default_delete@VTextUIThemeManager@KeyboardHosting@@@std@@@0@AEAUIShellPreferenceSink@KeyboardHosting@@@Z
 *     ??$MakeAndInitialize@VSystemEnvironmentObserver@KeyboardHosting@@V12@AEAUIEnvironmentReactor@2@@Details@WRL@Microsoft@@YAJPEAPEAVSystemEnvironmentObserver@KeyboardHosting@@AEAUIEnvironmentReactor@4@@Z
 *     ??$MakeAndInitialize@VTabTipAdapterPolicy@KeyboardHosting@@V12@AEAUITapInvokeTelemetryDataProvider@TouchKeyboard@Shell@Internal@Windows@winrt@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VTabTipAdapterPolicy@KeyboardHosting@@@WRL@Microsoft@@@012@AEAUITapInvokeTelemetryDataProvider@TouchKeyboard@Shell@Internal@Windows@winrt@@@Z
 *     ??$MakeAndInitialize@VTextUICapabilityController@KeyboardHosting@@V12@AEAUIShellPreferenceSink@2@AEAUITextUIPolicySink@2@@Details@WRL@Microsoft@@YAJPEAPEAVTextUICapabilityController@KeyboardHosting@@AEAUIShellPreferenceSink@4@AEAUITextUIPolicySink@4@@Z
 *     ??$TabTipAdapterInitialized@_N@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEA_N@Z
 *     ??1?$event_revoker@UITapInvokeSetting@TouchKeyboard@Shell@Internal@Windows@winrt@@$MP8type@?$abi@UITapInvokeSetting@TouchKeyboard@Shell@Internal@Windows@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BFA@AA@impl@winrt@@QEAA@XZ
 *     ??1?$unique_ptr@VTextUIThemeManager@KeyboardHosting@@U?$default_delete@VTextUIThemeManager@KeyboardHosting@@@std@@@std@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4?$event_revoker@UITapInvokeSetting@TouchKeyboard@Shell@Internal@Windows@winrt@@$MP8type@?$abi@UITapInvokeSetting@TouchKeyboard@Shell@Internal@Windows@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BFA@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??R?$default_delete@VTextUIThemeManager@KeyboardHosting@@@std@@QEBAXPEAVTextUIThemeManager@KeyboardHosting@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreInputViewGamepadPolicyInitialization@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?ClearStaleUpdatingFlag@TextUIThemeManager@KeyboardHosting@@SAXXZ
 *     ?GuidedSnapAssistCompletedEvent@?$consume_Windows_Internal_Shell_WindowSnapping_IGuidedSnapAssistController@UIGuidedSnapAssistController@WindowSnapping@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UIGuidedSnapAssistController@WindowSnapping@Shell@Internal@Windows@winrt@@UGuidedSnapAssistCompletedArgs@23456@@Foundation@Windows@3@@Z
 *     ?Initialize@TabTipAdapter@KeyboardHosting@@QEAAXXZ
 *     ?InitializeShellPreferencesDesktop@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VTabTipAdapterPolicy@KeyboardHosting@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnTapInvokeEffectiveSettingChanged@TabTipAdapter@KeyboardHosting@@QEAAXW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@@Z
 *     ?PublishViewAvailability@TouchKeyboardExperienceManager2@@EEAAXI_N@Z
 *     ?RefreshFromRegistryAndPublish@TextUIThemeManager@KeyboardHosting@@QEAA?AUTextUIThemeRefreshResult@2@XZ
 *     ?Register@SystemEnvironmentObserver@KeyboardHosting@@QEAAJXZ
 *     ?Register@TextUICapabilityController@KeyboardHosting@@QEAAJXZ
 *     ?reset@?$com_ptr_t@VSystemEnvironmentObserver@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?UpdateAllowInputPanelMdmPolicy@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateAnimationStateNotificationAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateClipboardHistoryAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateControllerLayoutAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateDictationAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateDockedModeAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateEmojiButtonAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateEyeControlState@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateFullLayoutAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateHandwritingAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateInputPersonalizationAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateLinguisticDataAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateNarrowLayoutAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateOobeRunningState@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateSettingsLauncherAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateSplitLayoutAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateSuggestionUIUpdateAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?UpdateWideLayoutAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?View@?$consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs@UIViewVisibilityChangedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSetting_winrt::Windows::Foundation::IInspectable_::TypedEventHandler_winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSetting_winrt::Windows::Foundation::IInspectable___lambda_aaa4df33a208db1d206487fabac3bb2c___
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall TouchKeyboardExperienceManager2::InitializeTabTipAdapter(TouchKeyboardExperienceManager2 *this)
{
  struct IUnknown *v2; // rax
  __int64 (__fastcall ***v3)(_QWORD, __int64 *, void ****); // rcx
  signed int v4; // eax
  int v5; // eax
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  unsigned int v12; // ebx
  KeyboardHosting::TabTipAdapter **v13; // rax
  KeyboardHosting::TabTipAdapter *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // r8
  __int64 *v18; // rax
  __int64 v19; // rbx
  unsigned int v20; // eax
  __int64 *v21; // rax
  __int64 v22; // rcx
  void ***v23; // rdx
  KeyboardHosting::TextUICapabilityController **v24; // rbx
  TouchKeyboardExperienceManager2 *v25; // r14
  int v26; // eax
  unsigned int v27; // esi
  KeyboardHosting::SystemEnvironmentObserver **v28; // rsi
  int v29; // eax
  unsigned int v30; // edi
  int v31; // eax
  unsigned int v32; // edi
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // rdx
  __int64 v36; // r8
  int v37; // eax
  struct Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy *v38; // [rsp+30h] [rbp-88h] BYREF
  void ***v39; // [rsp+38h] [rbp-80h] BYREF
  int v40[2]; // [rsp+40h] [rbp-78h] BYREF
  struct Windows::Internal::Shell::KeyboardHosting::IDesktopKeyboardHostingPolicy *v41; // [rsp+48h] [rbp-70h] BYREF
  struct Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy *v42; // [rsp+50h] [rbp-68h] BYREF
  TouchKeyboardExperienceManager2 *v43; // [rsp+58h] [rbp-60h] BYREF
  __int64 v44[2]; // [rsp+60h] [rbp-58h] BYREF
  unsigned int v45; // [rsp+70h] [rbp-48h] BYREF
  __int128 v46; // [rsp+78h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  void ***v48; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v49; // [rsp+D0h] [rbp+18h] BYREF
  struct Windows::Internal::Shell::KeyboardHosting::IDesktopKeyboardHostingPolicy *v50; // [rsp+D8h] [rbp+20h] BYREF

  try
  {
    v2 = (struct IUnknown *)winrt::make<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting,>(&v48);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 43, v2);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v48);
    v3 = (__int64 (__fastcall ***)(_QWORD, __int64 *, void ****))*((_QWORD *)this + 43);
    if ( v3 )
    {
      v39 = 0LL;
      v45 = 0;
      v46 = 0LL;
      v4 = (**v3)(
             v3,
             &winrt::impl::guid_v<winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeTelemetryDataProvider>,
             &v39);
      winrt::check_hresult((signed int *)&v48, v4, &v45);
      v48 = v39;
    }
    else
    {
      v48 = 0LL;
    }
    v49 = 0LL;
    v5 = Microsoft::WRL::Details::MakeAndInitialize<KeyboardHosting::TabTipAdapterPolicy,KeyboardHosting::TabTipAdapterPolicy,winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeTelemetryDataProvider &>(
           &v49,
           (const struct winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeTelemetryDataProvider *)&v48);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v38 = 0LL;
      v50 = 0LL;
      v9 = Microsoft::WRL::ComPtr<KeyboardHosting::TabTipAdapterPolicy>::As<Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy>(
             &v49,
             (__int64 *)&v38);
      v10 = v9;
      if ( v9 >= 0 )
      {
        v11 = Microsoft::WRL::ComPtr<KeyboardHosting::TabTipAdapterPolicy>::As<Windows::Internal::Shell::KeyboardHosting::IDesktopKeyboardHostingPolicy>(
                &v49,
                (__int64 *)&v50);
        v12 = v11;
        if ( v11 >= 0 )
        {
          v44[0] = 0LL;
          *(_QWORD *)v40 = 0LL;
          v41 = v50;
          v42 = v38;
          v43 = this;
          v13 = winrt::make_self<KeyboardHosting::TabTipAdapter,TouchKeyboardExperienceManager2 *,Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy *,Windows::Internal::Shell::KeyboardHosting::IDesktopKeyboardHostingPolicy *,Windows::Internal::Shell::KeyboardHosting::IInputInjectionValidityHelper *>(
                  (KeyboardHosting::TabTipAdapter **)&v39,
                  &v43,
                  &v42,
                  &v41,
                  (__int64 *)v40);
          v14 = *v13;
          *v13 = 0LL;
          v15 = *((_QWORD *)this + 38);
          *((_QWORD *)this + 38) = v14;
          if ( v15 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
          if ( v39 )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v39);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v44);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy>::InternalRelease((__int64 *)&v38);
          Microsoft::WRL::ComPtr<KeyboardHosting::TabTipAdapterPolicy>::InternalRelease(&v49);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v48);
          v16 = *((_QWORD *)this + 38);
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
          *(_QWORD *)(v16 + 400) = ((unsigned __int64)this + 280) & -(__int64)(this != 0LL);
          KeyboardHosting::TabTipAdapter::Initialize(*((KeyboardHosting::TabTipAdapter **)this + 38));
          winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSetting_winrt::Windows::Foundation::IInspectable_::TypedEventHandler_winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSetting_winrt::Windows::Foundation::IInspectable___lambda_aaa4df33a208db1d206487fabac3bb2c___(
            &v48,
            *((_QWORD *)this + 38));
          v18 = winrt::impl::consume_Windows_Internal_Shell_WindowSnapping_IGuidedSnapAssistController<winrt::Windows::Internal::Shell::WindowSnapping::IGuidedSnapAssistController>::GuidedSnapAssistCompletedEvent(
                  (__int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *))this + 43,
                  v44,
                  v17,
                  (const wchar_t **)&v48);
          __4__event_revoker_UITapInvokeSetting_TouchKeyboard_Shell_Internal_Windows_winrt___MP8type___abi_UITapInvokeSetting_TouchKeyboard_Shell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BFA_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
            (__int64 *)this + 44,
            v18);
          __1__event_revoker_UITapInvokeSetting_TouchKeyboard_Shell_Internal_Windows_winrt___MP8type___abi_UITapInvokeSetting_TouchKeyboard_Shell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BFA_AA_impl_winrt__QEAA_XZ(v44);
          if ( v48 )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v48);
          }
          v19 = *((_QWORD *)this + 38);
          v20 = winrt::impl::consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs<winrt::WindowsUdk::UI::Shell::IViewVisibilityChangedEventArgs>::View((__int64 *)this + 43);
          KeyboardHosting::TabTipAdapter::OnTapInvokeEffectiveSettingChanged(v19, v20);
          v21 = std::make_unique<KeyboardHosting::TextUIThemeManager,KeyboardHosting::IShellPreferenceSink &,0>(
                  &v48,
                  (__int64)this + 208);
          v22 = *v21;
          *v21 = 0LL;
          v23 = (void ***)*((_QWORD *)this + 46);
          *((_QWORD *)this + 46) = v22;
          if ( v23 )
          {
            std::default_delete<KeyboardHosting::TextUIThemeManager>::operator()(v22, v23);
          }
          std::unique_ptr<KeyboardHosting::TextUIThemeManager>::~unique_ptr<KeyboardHosting::TextUIThemeManager>(&v48);
          v24 = (KeyboardHosting::TextUICapabilityController **)((char *)this + 384);
          wil::com_ptr_t<KeyboardHosting::SystemEnvironmentObserver,wil::err_exception_policy>::reset((__int64 *)this + 48);
          v25 = (TouchKeyboardExperienceManager2 *)((char *)this + 216);
          v26 = Microsoft::WRL::Details::MakeAndInitialize<KeyboardHosting::TextUICapabilityController,KeyboardHosting::TextUICapabilityController,KeyboardHosting::IShellPreferenceSink &,KeyboardHosting::ITextUIPolicySink &>(
                  (KeyboardHosting::TextUICapabilityController **)this + 48,
                  (__int64)this + 208,
                  (__int64)this + 216);
          v27 = v26;
          if ( v26 >= 0 )
          {
            KeyboardHosting::TextUIThemeManager::ClearStaleUpdatingFlag();
            KeyboardHosting::TextUIThemeManager::RefreshFromRegistryAndPublish(
              *((KeyboardHosting::TextUIThemeManager **)this + 46),
              (char *)&v48);
            *((_BYTE *)this + 465) = (_BYTE)v48;
            v28 = (KeyboardHosting::SystemEnvironmentObserver **)((char *)this + 400);
            wil::com_ptr_t<KeyboardHosting::SystemEnvironmentObserver,wil::err_exception_policy>::reset((__int64 *)this + 50);
            v29 = Microsoft::WRL::Details::MakeAndInitialize<KeyboardHosting::SystemEnvironmentObserver,KeyboardHosting::SystemEnvironmentObserver,KeyboardHosting::IEnvironmentReactor &>(
                    (__int64 *)this + 50,
                    (__int64)this + 200);
            v30 = v29;
            if ( v29 >= 0 )
            {
              v31 = KeyboardHosting::SystemEnvironmentObserver::Register(*v28);
              v32 = v31;
              if ( v31 >= 0 )
              {
                wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreInputViewGamepadPolicyInitialization>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreInputViewGamepadPolicyInitialization>::GetImpl'::`2'::impl);
                TouchKeyboardExperienceManager2::PublishViewAvailability(v25, 0);
                TouchKeyboardExperienceManager2::PublishViewAvailability(v25, 1u);
                TouchKeyboardExperienceManager2::PublishViewAvailability(v25, 3u);
                TouchKeyboardExperienceManager2::PublishViewAvailability(v25, 4u);
                TouchKeyboardExperienceManager2::PublishViewAvailability(v25, 5u);
                KeyboardHosting::TextUICapabilityController::InitializeShellPreferencesDesktop(*v24);
                KeyboardHosting::TextUICapabilityController::UpdateFullLayoutAvailability(*v24);
                KeyboardHosting::TextUICapabilityController::UpdateWideLayoutAvailability(*v24);
                KeyboardHosting::TextUICapabilityController::UpdateNarrowLayoutAvailability(*v24);
                KeyboardHosting::TextUICapabilityController::UpdateSplitLayoutAvailability(*v24);
                KeyboardHosting::TextUICapabilityController::UpdateControllerLayoutAvailability(*v24);
                KeyboardHosting::TextUICapabilityController::UpdateDockedModeAvailability(*v24);
                KeyboardHosting::TextUICapabilityController::UpdateDictationAvailability(*v24, v33, v34);
                KeyboardHosting::TextUICapabilityController::UpdateHandwritingAvailability(*v24);
                KeyboardHosting::TextUICapabilityController::UpdateEmojiButtonAvailability(*v24);
                KeyboardHosting::TextUICapabilityController::UpdateEyeControlState(*v24);
                KeyboardHosting::TextUICapabilityController::UpdateSettingsLauncherAvailability(*v24);
                KeyboardHosting::TextUICapabilityController::UpdateOobeRunningState(*v24);
                KeyboardHosting::TextUICapabilityController::UpdateLinguisticDataAvailability(*v24);
                KeyboardHosting::TextUICapabilityController::UpdateSuggestionUIUpdateAvailability(*v24);
                KeyboardHosting::TextUICapabilityController::UpdateInputPersonalizationAvailability(*v24);
                KeyboardHosting::TextUICapabilityController::UpdateAnimationStateNotificationAvailability(*v24);
                KeyboardHosting::TextUICapabilityController::UpdateClipboardHistoryAvailability(*v24, v35, v36);
                KeyboardHosting::TextUICapabilityController::UpdateAllowInputPanelMdmPolicy(*v24);
                v37 = KeyboardHosting::TextUICapabilityController::Register((Concurrency::details::_RefCounter **)*v24);
                if ( v37 < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    976LL,
                    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
                    (const char *)(unsigned int)v37);
                }
                LOBYTE(v48) = *((_QWORD *)*v28 + 14) != 0LL;
                TouchKeyboardExperienceTelemetryLogger::TabTipAdapterInitialized<bool>((char *)&v48);
                result = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  930LL,
                  (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
                  (const char *)(unsigned int)v31);
                result = v32;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                929LL,
                (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
                (const char *)(unsigned int)v29);
              result = v30;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              918LL,
              (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
              (const char *)(unsigned int)v26);
            result = v27;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            877LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
            (const char *)(unsigned int)v11);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy>::InternalRelease((__int64 *)&v38);
          Microsoft::WRL::ComPtr<KeyboardHosting::TabTipAdapterPolicy>::InternalRelease(&v49);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v48);
          result = v12;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          876LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
          (const char *)(unsigned int)v9);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy>::InternalRelease((__int64 *)&v38);
        Microsoft::WRL::ComPtr<KeyboardHosting::TabTipAdapterPolicy>::InternalRelease(&v49);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v48);
        result = v10;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        872LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
        (const char *)(unsigned int)v5);
      Microsoft::WRL::ComPtr<KeyboardHosting::TabTipAdapterPolicy>::InternalRelease(&v49);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v48);
      result = v6;
    }
  }
  catch ( ... )
  {
    LODWORD(v48) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x3D5,
                     (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
                     v7);
    return (unsigned int)v48;
  }
  return result;
}
