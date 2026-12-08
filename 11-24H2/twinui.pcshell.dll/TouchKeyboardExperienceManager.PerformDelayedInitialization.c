/*
 * XREFs of ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$?4U?$default_delete@VInputAppPreloader@KeyboardHosting@@@std@@$0A@@?$unique_ptr@VInputAppPreloader@KeyboardHosting@@U?$default_delete@VInputAppPreloader@KeyboardHosting@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$?4U?$default_delete@VInvocationMethodTracker@KeyboardHosting@@@std@@$0A@@?$unique_ptr@VInvocationMethodTracker@KeyboardHosting@@U?$default_delete@VInvocationMethodTracker@KeyboardHosting@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$As@UIDesktopKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@@?$ComPtr@VTabTipAdapterPolicy@KeyboardHosting@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDesktopKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIShellKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@@?$ComPtr@VTabTipAdapterPolicy@KeyboardHosting@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$make@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@$$V@winrt@@YA?A_PXZ
 *     ??$make_self@UTabTipAdapter@KeyboardHosting@@PEAVTouchKeyboardExperienceManager@@PEAUIShellKeyboardHostingPolicy@2Shell@Internal@Windows@@PEAUIDesktopKeyboardHostingPolicy@2567@$$T@winrt@@YA?AU?$com_ptr@UTabTipAdapter@KeyboardHosting@@@0@$$QEAPEAVTouchKeyboardExperienceManager@@$$QEAPEAUIShellKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@$$QEAPEAUIDesktopKeyboardHostingPolicy@4567@$$QEA$$T@Z
 *     ??$make_unique@VInvocationMethodTracker@KeyboardHosting@@$$V$0A@@std@@YA?AV?$unique_ptr@VInvocationMethodTracker@KeyboardHosting@@U?$default_delete@VInvocationMethodTracker@KeyboardHosting@@@std@@@0@XZ
 *     ??$MakeAndInitialize@VTabTipAdapterPolicy@KeyboardHosting@@V12@AEAUITapInvokeTelemetryDataProvider@TouchKeyboard@Shell@Internal@Windows@winrt@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VTabTipAdapterPolicy@KeyboardHosting@@@WRL@Microsoft@@@012@AEAUITapInvokeTelemetryDataProvider@TouchKeyboard@Shell@Internal@Windows@winrt@@@Z
 *     ??$Start@$$V@TouchKeyboardExperienceManagerDelayedInitialization@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@XZ
 *     ??$wnf_query_nothrow@W4UserDisplayContext@Holographic@Shell@Internal@Windows@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4UserDisplayContext@Holographic@Shell@Internal@Windows@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 *     ??0InputAppPreloader@KeyboardHosting@@QEAA@PEAVTouchKeyboardExperienceManager@@@Z
 *     ??1?$unique_ptr@VInputAppPreloader@KeyboardHosting@@U?$default_delete@VInputAppPreloader@KeyboardHosting@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VInvocationMethodTracker@KeyboardHosting@@U?$default_delete@VInvocationMethodTracker@KeyboardHosting@@@std@@@std@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1TouchKeyboardExperienceManagerDelayedInitialization@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreInputViewGamepadPolicyInitialization@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InitializeShellPreferencesDesktop@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager@@AEAAJXZ
 *     ?InitializeViewCoordinators@TouchKeyboardExperienceManager@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VTabTipAdapterPolicy@KeyboardHosting@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnHolographicDisplayChanged@TouchKeyboardExperienceManager@@AEAAJAEBW4UserDisplayContext@Holographic@Shell@Internal@Windows@@@Z
 *     ?PreloadInputAppIfEnabled@InputAppPreloader@KeyboardHosting@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     ?SetViewAvailability@TouchKeyboardExperienceManager@@AEAAXI_N@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?SubscribeTouchKeyboardWnfNotifications@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?TerminateStaleInputApp@TouchKeyboardExperienceManager@@AEAAJXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?UpdateAllowInputPanelMdmPolicy@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateAnimationStateNotificationAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateClipboardHistoryAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateControllerLayoutAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateDictationAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateDockedModeAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateEmojiButtonAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateEyeControlState@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateFullLayoutAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateHandwritingAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateInputPersonalizationAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateLinguisticDataAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateNarrowLayoutAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateOobeRunningState@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateSettingsLauncherAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateSplitLayoutAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateSuggestionUIUpdateAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateWideLayoutAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsQueryWin32SubsystemHostPresent
 *     memset_0
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall TouchKeyboardExperienceManager::PerformDelayedInitialization(TouchKeyboardExperienceManager *this)
{
  TouchKeyboardExperienceManager *v1; // r15
  __int64 result; // rax
  HWND Window; // rax
  TouchKeyboardExperienceManager *v4; // rsi
  struct IUnknown *v5; // rax
  __int64 (__fastcall ***v6)(_QWORD, __int64 *, KeyboardHosting::TabTipAdapter **); // rcx
  signed int v7; // eax
  int v8; // eax
  unsigned int v9; // ebx
  const char *v10; // r9
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  unsigned int v14; // ebx
  KeyboardHosting::TabTipAdapter **v15; // rax
  int v16; // eax
  unsigned int v17; // ebx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  unsigned int v21; // r9d
  __int64 v22; // rcx
  __int64 v23; // r9
  KeyboardHosting::TabTipAdapter *v24; // rdi
  HSTRING v25; // rbx
  int v26; // eax
  const char *v27; // r9
  int v28; // eax
  unsigned int v29; // ebx
  void **v30; // rax
  char v31[8]; // [rsp+60h] [rbp-268h] BYREF
  KeyboardHosting::TabTipAdapter *v32; // [rsp+68h] [rbp-260h] BYREF
  KeyboardHosting::TabTipAdapter *v33; // [rsp+70h] [rbp-258h] BYREF
  __int64 v34; // [rsp+78h] [rbp-250h] BYREF
  struct Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy *v35; // [rsp+80h] [rbp-248h] BYREF
  struct Windows::Internal::Shell::KeyboardHosting::IDesktopKeyboardHostingPolicy *v36; // [rsp+88h] [rbp-240h] BYREF
  TouchKeyboardExperienceManager *v37; // [rsp+90h] [rbp-238h] BYREF
  KeyboardHosting::InputAppPreloader *v38; // [rsp+98h] [rbp-230h] BYREF
  int v39[2]; // [rsp+A0h] [rbp-228h] BYREF
  struct Windows::Internal::Shell::KeyboardHosting::IDesktopKeyboardHostingPolicy *v40; // [rsp+A8h] [rbp-220h] BYREF
  struct Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy *v41; // [rsp+B0h] [rbp-218h] BYREF
  TouchKeyboardExperienceManager *v42; // [rsp+B8h] [rbp-210h]
  WNDCLASSEXW v43; // [rsp+C0h] [rbp-208h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+110h] [rbp-1B8h] BYREF
  HSTRING v45; // [rsp+128h] [rbp-1A0h]
  HSTRING_HEADER v46; // [rsp+130h] [rbp-198h] BYREF
  HSTRING v47; // [rsp+148h] [rbp-180h]
  _QWORD v48[42]; // [rsp+150h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+0h]

  v1 = this;
  v42 = this;
  if ( IsQueryWin32SubsystemHostPresent() && (unsigned int)QueryWin32SubsystemHost() == 1 )
  {
    return 0LL;
  }
  TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization::Start<>((TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization *)v48);
  memset_0(&v43, 0, sizeof(v43));
  try
  {
    v43.cbSize = 80;
    v43.lpfnWndProc = (WNDPROC)KBEMWndProc;
    v43.lpszClassName = L"KBEMWndClass";
    RegisterClassExW(&v43);
    Window = CreateWindowExW(0, L"KBEMWndClass", L"KBEMWnd", 0, 0, 0, 0, 0, HWND_MESSAGE, 0LL, 0LL, 0LL);
    *((_QWORD *)v1 + 51) = Window;
    v4 = (TouchKeyboardExperienceManager *)((char *)v1 - 48);
    v37 = (TouchKeyboardExperienceManager *)((char *)v1 - 48);
    SetWindowLongPtrW(Window, -21, (LONG_PTR)v1 - 48);
    v34 = 0LL;
    v5 = (struct IUnknown *)winrt::make<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting,>(&v33);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)v1 + 266, v5);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v33);
    v6 = (__int64 (__fastcall ***)(_QWORD, __int64 *, KeyboardHosting::TabTipAdapter **))*((_QWORD *)v1 + 266);
    if ( v6 )
    {
      v33 = 0LL;
      LODWORD(hstringHeader.Reserved.Reserved1) = 0;
      *(_OWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
      v7 = (**v6)(
             v6,
             &winrt::impl::guid_v<winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeTelemetryDataProvider>,
             &v33);
      winrt::check_hresult((signed int *)&v32, v7, (unsigned int *)&hstringHeader);
      v32 = v33;
    }
    else
    {
      v32 = 0LL;
    }
    v8 = Microsoft::WRL::Details::MakeAndInitialize<KeyboardHosting::TabTipAdapterPolicy,KeyboardHosting::TabTipAdapterPolicy,winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeTelemetryDataProvider &>(
           &v34,
           (const struct winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeTelemetryDataProvider *)&v32);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v35 = 0LL;
      v11 = Microsoft::WRL::ComPtr<KeyboardHosting::TabTipAdapterPolicy>::As<Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy>(
              &v34,
              (__int64 *)&v35);
      v12 = v11;
      if ( v11 >= 0 )
      {
        v36 = 0LL;
        v13 = Microsoft::WRL::ComPtr<KeyboardHosting::TabTipAdapterPolicy>::As<Windows::Internal::Shell::KeyboardHosting::IDesktopKeyboardHostingPolicy>(
                &v34,
                (__int64 *)&v36);
        v14 = v13;
        if ( v13 >= 0 )
        {
          *(_QWORD *)v39 = 0LL;
          v40 = v36;
          v41 = v35;
          v38 = (TouchKeyboardExperienceManager *)((char *)v1 - 48);
          v15 = winrt::make_self<KeyboardHosting::TabTipAdapter,TouchKeyboardExperienceManager *,Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy *,Windows::Internal::Shell::KeyboardHosting::IDesktopKeyboardHostingPolicy *,std::nullptr_t>(
                  &v33,
                  &v38,
                  &v41,
                  &v40,
                  (__int64 *)v39);
          winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)v1 + 66, (struct IUnknown *)v15);
          if ( v33 )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v33);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy>::InternalRelease((__int64 *)&v35);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v32);
          Microsoft::WRL::ComPtr<KeyboardHosting::TabTipAdapterPolicy>::InternalRelease(&v34);
          v16 = TouchKeyboardExperienceManager::InitializeTabTipAdapter((TouchKeyboardExperienceManager *)((char *)v1 - 48));
          v17 = v16;
          if ( v16 >= 0 )
          {
            v18 = TouchKeyboardExperienceManager::TerminateStaleInputApp((TouchKeyboardExperienceManager *)((char *)v1 - 48));
            if ( v18 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                3000LL,
                (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
                (const char *)(unsigned int)v18);
            }
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreInputViewGamepadPolicyInitialization>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreInputViewGamepadPolicyInitialization>::GetImpl'::`2'::impl);
            TouchKeyboardExperienceManager::SetViewAvailability((TouchKeyboardExperienceManager *)((char *)v1 - 48));
            TouchKeyboardExperienceManager::SetViewAvailability((TouchKeyboardExperienceManager *)((char *)v1 - 48));
            TouchKeyboardExperienceManager::SetViewAvailability((TouchKeyboardExperienceManager *)((char *)v1 - 48));
            TouchKeyboardExperienceManager::SetViewAvailability((TouchKeyboardExperienceManager *)((char *)v1 - 48));
            TouchKeyboardExperienceManager::SetViewAvailability((TouchKeyboardExperienceManager *)((char *)v1 - 48));
            TouchKeyboardExperienceManager::InitializeShellPreferencesDesktop((TouchKeyboardExperienceManager *)((char *)v1 - 48));
            TouchKeyboardExperienceManager::UpdateFullLayoutAvailability((TouchKeyboardExperienceManager *)((char *)v1 - 48));
            TouchKeyboardExperienceManager::UpdateWideLayoutAvailability((TouchKeyboardExperienceManager *)((char *)v1 - 48));
            TouchKeyboardExperienceManager::UpdateNarrowLayoutAvailability((TouchKeyboardExperienceManager *)((char *)v1 - 48));
            TouchKeyboardExperienceManager::UpdateSplitLayoutAvailability((TouchKeyboardExperienceManager *)((char *)v1 - 48));
            TouchKeyboardExperienceManager::UpdateControllerLayoutAvailability((TouchKeyboardExperienceManager *)((char *)v1 - 48));
            TouchKeyboardExperienceManager::UpdateDockedModeAvailability((TouchKeyboardExperienceManager *)((char *)v1 - 48));
            TouchKeyboardExperienceManager::UpdateDictationAvailability((KeyboardHosting::TabTipAdapter **)v1 - 6);
            TouchKeyboardExperienceManager::UpdateHandwritingAvailability((TouchKeyboardExperienceManager *)((char *)v1 - 48));
            TouchKeyboardExperienceManager::UpdateEmojiButtonAvailability((TouchKeyboardExperienceManager *)((char *)v1 - 48));
            TouchKeyboardExperienceManager::UpdateEyeControlState(
              (KeyboardHosting::TabTipAdapter **)v1 - 6,
              v19,
              v20,
              v21);
            TouchKeyboardExperienceManager::UpdateSettingsLauncherAvailability((TouchKeyboardExperienceManager *)((char *)v1 - 48));
            TouchKeyboardExperienceManager::UpdateOobeRunningState((TouchKeyboardExperienceManager *)((char *)v1 - 48));
            TouchKeyboardExperienceManager::UpdateLinguisticDataAvailability((TouchKeyboardExperienceManager *)((char *)v1 - 48));
            TouchKeyboardExperienceManager::UpdateSuggestionUIUpdateAvailability((TouchKeyboardExperienceManager *)((char *)v1 - 48));
            TouchKeyboardExperienceManager::UpdateInputPersonalizationAvailability((TouchKeyboardExperienceManager *)((char *)v1 - 48));
            TouchKeyboardExperienceManager::UpdateAnimationStateNotificationAvailability((TouchKeyboardExperienceManager *)((char *)v1 - 48));
            TouchKeyboardExperienceManager::UpdateClipboardHistoryAvailability((TouchKeyboardExperienceManager *)((char *)v1 - 48));
            TouchKeyboardExperienceManager::UpdateAllowInputPanelMdmPolicy((KeyboardHosting::TabTipAdapter **)v1 - 6);
            TouchKeyboardExperienceManager::SubscribeTouchKeyboardWnfNotifications((Concurrency::details::_RefCounter **)v1 - 6);
            LODWORD(v32) = 0;
            v31[0] = 0;
            if ( (int)wil::wnf_query_nothrow<enum Windows::Internal::Shell::Holographic::UserDisplayContext>(
                        v22,
                        v31,
                        &v32,
                        v23) >= 0 )
            {
              TouchKeyboardExperienceManager::OnHolographicDisplayChanged(
                (TouchKeyboardExperienceManager *)((char *)v1 - 48),
                (const enum Windows::Internal::Shell::Holographic::UserDisplayContext *)&v32);
            }
            v24 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)v1 + 66);
            v45 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"1", 2u, 1u);
            v25 = v45;
            v47 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &v46,
              L"GeneralInputViewsTheming_Enabled",
              0x21u,
              0x20u);
            v26 = KeyboardHosting::TabTipAdapter::SetShellPreference(v24, v47, v25);
            if ( v26 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                3045LL,
                (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
                (const char *)(unsigned int)v26);
            }
            try
            {
              v38 = (KeyboardHosting::InputAppPreloader *)operator new(112LL);
              v33 = KeyboardHosting::InputAppPreloader::InputAppPreloader(
                      v38,
                      (TouchKeyboardExperienceManager *)((char *)v1 - 48));
              std::unique_ptr<KeyboardHosting::InputAppPreloader>::operator=<std::default_delete<KeyboardHosting::InputAppPreloader>,0>(
                (KeyboardHosting::InputAppPreloader **)v1 + 115,
                &v33);
              std::unique_ptr<KeyboardHosting::InputAppPreloader>::~unique_ptr<KeyboardHosting::InputAppPreloader>(&v33);
              KeyboardHosting::InputAppPreloader::PreloadInputAppIfEnabled(*((KeyboardHosting::InputAppLifecycleController ***)v1
                                                                           + 115));
            }
            catch ( ... )
            {
              wil::details::in1diag3::Log_CaughtException(
                retaddr,
                (void *)0xBED,
                (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
                v27);
              v1 = v42;
              v4 = v37;
            }
            v28 = TouchKeyboardExperienceManager::InitializeViewCoordinators(v4);
            v29 = v28;
            if ( v28 >= 0 )
            {
              v30 = (void **)std::make_unique<KeyboardHosting::InvocationMethodTracker,,0>(&v37);
              std::unique_ptr<KeyboardHosting::InvocationMethodTracker>::operator=<std::default_delete<KeyboardHosting::InvocationMethodTracker>,0>(
                (void **)v1 + 269,
                v30);
              std::unique_ptr<KeyboardHosting::InvocationMethodTracker>::~unique_ptr<KeyboardHosting::InvocationMethodTracker>((void **)&v37);
              wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
                v48,
                0);
              TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization::~TouchKeyboardExperienceManagerDelayedInitialization((TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization *)v48);
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                3056LL,
                (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
                (const char *)(unsigned int)v28);
              TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization::~TouchKeyboardExperienceManagerDelayedInitialization((TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization *)v48);
              result = v29;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              2994LL,
              (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
              (const char *)(unsigned int)v16);
            TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization::~TouchKeyboardExperienceManagerDelayedInitialization((TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization *)v48);
            result = v17;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2977LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v13);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy>::InternalRelease((__int64 *)&v35);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v32);
          Microsoft::WRL::ComPtr<KeyboardHosting::TabTipAdapterPolicy>::InternalRelease(&v34);
          TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization::~TouchKeyboardExperienceManagerDelayedInitialization((TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization *)v48);
          result = v14;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2975LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v11);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy>::InternalRelease((__int64 *)&v35);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v32);
        Microsoft::WRL::ComPtr<KeyboardHosting::TabTipAdapterPolicy>::InternalRelease(&v34);
        TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization::~TouchKeyboardExperienceManagerDelayedInitialization((TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization *)v48);
        result = v12;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2973LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v32);
      Microsoft::WRL::ComPtr<KeyboardHosting::TabTipAdapterPolicy>::InternalRelease(&v34);
      TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization::~TouchKeyboardExperienceManagerDelayedInitialization((TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization *)v48);
      result = v9;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xBF8,
                           (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
                           v10);
  }
  return result;
}
