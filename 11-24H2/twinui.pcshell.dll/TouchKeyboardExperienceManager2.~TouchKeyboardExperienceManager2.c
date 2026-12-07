/*
 * XREFs of ??1TouchKeyboardExperienceManager2@@UEAA@XZ
 * Callers:
 *     ??_GTouchKeyboardExperienceManager2@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIAppStateManagerCorrelatedTermination@AppLimits@FamilySafety@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UTabTipAdapter@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VInputAppLifecycleController@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VShellServiceObserver@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VTextUICapabilityController@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VTextUIController@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$event_revoker@UITapInvokeSetting@TouchKeyboard@Shell@Internal@Windows@winrt@@$MP8type@?$abi@UITapInvokeSetting@TouchKeyboard@Shell@Internal@Windows@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BFA@AA@impl@winrt@@QEAA@XZ
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UITouchKeyboardExperienceManager@@UITextInputHostInfoProvider@@UIClipboardViewLauncher@DataTransfer@Internal@ApplicationModel@Windows@@UIInputExperienceHost@KeyboardHosting@Shell@9Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ
 *     ??1?$unique_ptr@VFlyoutView@@U?$default_delete@VFlyoutView@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VInvocationMethodTracker@KeyboardHosting@@U?$default_delete@VInvocationMethodTracker@KeyboardHosting@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VTextUIThemeManager@KeyboardHosting@@U?$default_delete@VTextUIThemeManager@KeyboardHosting@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VTextUIViewRegistry@KeyboardHosting@@U?$default_delete@VTextUIViewRegistry@KeyboardHosting@@@std@@@std@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall TouchKeyboardExperienceManager2::~TouchKeyboardExperienceManager2(
        TouchKeyboardExperienceManager2 *this)
{
  __int64 v2; // rax
  volatile int *v3; // rdx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,ITouchKeyboardExperienceManager,ITextInputHostInfoProvider,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &TouchKeyboardExperienceManager2::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,ITouchKeyboardExperienceManager,ITextInputHostInfoProvider,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &TouchKeyboardExperienceManager2::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 7) = &TouchKeyboardExperienceManager2::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 14) = &TouchKeyboardExperienceManager2::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 15) = &TouchKeyboardExperienceManager2::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ITouchKeyboardExperienceManager,ITextInputHostInfoProvider,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 16) = &TouchKeyboardExperienceManager2::`vftable'{for `ITextInputHostInfoProvider'};
  *((_QWORD *)this + 17) = &TouchKeyboardExperienceManager2::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 18) = &TouchKeyboardExperienceManager2::`vftable'{for `Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost'};
  *((_QWORD *)this + 19) = &TouchKeyboardExperienceManager2::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 25) = &TouchKeyboardExperienceManager2::`vftable'{for `KeyboardHosting::IEnvironmentReactor'};
  *((_QWORD *)this + 26) = &TouchKeyboardExperienceManager2::`vftable'{for `KeyboardHosting::IShellPreferenceSink'};
  *((_QWORD *)this + 27) = &TouchKeyboardExperienceManager2::`vftable'{for `KeyboardHosting::ITextUIPolicySink'};
  *((_QWORD *)this + 28) = &TouchKeyboardExperienceManager2::`vftable'{for `KeyboardHosting::ITextUIViewSink'};
  *((_QWORD *)this + 29) = &TouchKeyboardExperienceManager2::`vftable'{for `KeyboardHosting::IUwpViewEventReactor'};
  *((_QWORD *)this + 30) = &TouchKeyboardExperienceManager2::`vftable'{for `KeyboardHosting::IInputAppNotificationSink'};
  *((_QWORD *)this + 31) = &TouchKeyboardExperienceManager2::`vftable'{for `KeyboardHosting::IInputPaneSink'};
  *((_QWORD *)this + 32) = &TouchKeyboardExperienceManager2::`vftable'{for `KeyboardHosting::ITextUIVisibilityController'};
  *((_QWORD *)this + 33) = &TouchKeyboardExperienceManager2::`vftable'{for `KeyboardHosting::IViewCoordinatorSink'};
  *((_QWORD *)this + 34) = &TouchKeyboardExperienceManager2::`vftable'{for `KeyboardHosting::IAppFrameSink'};
  *((_QWORD *)this + 35) = &TouchKeyboardExperienceManager2::`vftable'{for `KeyboardHosting::IKeyboardClientObserver'};
  *((_QWORD *)this + 36) = &TouchKeyboardExperienceManager2::`vftable'{for `KeyboardHosting::IHwndHostPositionSink'};
  v2 = TouchKeyboardExperienceManager2::s_weakInstance;
  TouchKeyboardExperienceManager2::s_weakInstance = 0LL;
  v4 = v2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  wil::com_ptr_t<KeyboardHosting::TextUIController,wil::err_exception_policy>::~com_ptr_t<KeyboardHosting::TextUIController,wil::err_exception_policy>((__int64 *)this + 56);
  wil::com_ptr_t<KeyboardHosting::InputAppLifecycleController,wil::err_exception_policy>::~com_ptr_t<KeyboardHosting::InputAppLifecycleController,wil::err_exception_policy>((__int64 *)this + 55);
  wil::com_ptr_t<KeyboardHosting::TextUICapabilityController,wil::err_exception_policy>::~com_ptr_t<KeyboardHosting::TextUICapabilityController,wil::err_exception_policy>((__int64 *)this + 54);
  wil::com_ptr_t<KeyboardHosting::TextUICapabilityController,wil::err_exception_policy>::~com_ptr_t<KeyboardHosting::TextUICapabilityController,wil::err_exception_policy>((__int64 *)this + 53);
  std::unique_ptr<FlyoutView>::~unique_ptr<FlyoutView>((void **)this + 52);
  std::unique_ptr<KeyboardHosting::TextUIViewRegistry>::~unique_ptr<KeyboardHosting::TextUIViewRegistry>((void **)this + 51);
  wil::com_ptr_t<KeyboardHosting::TextUICapabilityController,wil::err_exception_policy>::~com_ptr_t<KeyboardHosting::TextUICapabilityController,wil::err_exception_policy>((__int64 *)this + 50);
  wil::com_ptr_t<KeyboardHosting::ShellServiceObserver,wil::err_exception_policy>::~com_ptr_t<KeyboardHosting::ShellServiceObserver,wil::err_exception_policy>(
    (__int64 *)this + 49,
    v3);
  wil::com_ptr_t<KeyboardHosting::TextUICapabilityController,wil::err_exception_policy>::~com_ptr_t<KeyboardHosting::TextUICapabilityController,wil::err_exception_policy>((__int64 *)this + 48);
  std::unique_ptr<KeyboardHosting::InvocationMethodTracker>::~unique_ptr<KeyboardHosting::InvocationMethodTracker>((void **)this + 47);
  std::unique_ptr<KeyboardHosting::TextUIThemeManager>::~unique_ptr<KeyboardHosting::TextUIThemeManager>((void ****)this + 46);
  __1__event_revoker_UITapInvokeSetting_TouchKeyboard_Shell_Internal_Windows_winrt___MP8type___abi_UITapInvokeSetting_TouchKeyboard_Shell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BFA_AA_impl_winrt__QEAA_XZ((__int64 *)this + 44);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((TouchKeyboardExperienceManager2 *)((char *)this + 344));
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 41);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 40);
  wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,wil::err_exception_policy>((__int64 *)this + 39);
  wil::com_ptr_t<KeyboardHosting::TabTipAdapter,wil::err_exception_policy>::~com_ptr_t<KeyboardHosting::TabTipAdapter,wil::err_exception_policy>((__int64 *)this + 38);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 37);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,ITouchKeyboardExperienceManager,ITextInputHostInfoProvider,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,ITouchKeyboardExperienceManager,ITextInputHostInfoProvider,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>((__int64)this);
}
