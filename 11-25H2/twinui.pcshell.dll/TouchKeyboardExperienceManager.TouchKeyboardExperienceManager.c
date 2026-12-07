/*
 * XREFs of ??0TouchKeyboardExperienceManager@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VTouchKeyboardExperienceManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVTouchKeyboardExperienceManager@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$MakeAndInitialize@VHostingAnimationListener@@V1@PEAVTouchKeyboardExperienceManager@@W4AnimationType@@@Details@WRL@Microsoft@@YAJPEAPEAVHostingAnimationListener@@$$QEAPEAVTouchKeyboardExperienceManager@@$$QEAW4AnimationType@@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveWindowMessageNotification@@UITouchKeyboardExperienceManager@@UIApplicationStateChangeHandler@@UILightDismissNotification@@UIGlobalRudeWindowNotifications@@UIClipboardViewLauncher@DataTransfer@Internal@ApplicationModel@Windows@@UIDWMStoryboardListener@@UITextInputHostInfoProvider@@UIInputExperienceHost@KeyboardHosting@Shell@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ
 *     ??0TouchKeyboardThemeInfo@TouchKeyboardExperienceManager@@QEAA@XZ
 *     ?RegisterForStoryboardEvents@CExperienceManagerAnimationHelper@@QEAAJPEAUIDWMStoryboardListener@@@Z
 */

// Hidden C++ exception states: #wind=60
TouchKeyboardExperienceManager *__fastcall TouchKeyboardExperienceManager::TouchKeyboardExperienceManager(
        TouchKeyboardExperienceManager *this)
{
  _QWORD *v2; // rax
  __int64 v3; // r8
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rax
  char *v9; // [rsp+68h] [rbp+48h] BYREF
  TouchKeyboardExperienceManager *v10; // [rsp+70h] [rbp+50h] BYREF

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveWindowMessageNotification,ITouchKeyboardExperienceManager,IApplicationStateChangeHandler,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveWindowMessageNotification,ITouchKeyboardExperienceManager,IApplicationStateChangeHandler,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>(this);
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveWindowMessageNotification,ITouchKeyboardExperienceManager,IApplicationStateChangeHandler,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveWindowMessageNotification,ITouchKeyboardExperienceManager,IApplicationStateChangeHandler,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveWindowMessageNotification,ITouchKeyboardExperienceManager,IApplicationStateChangeHandler,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 6) = &TouchKeyboardExperienceManager::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 7) = &TouchKeyboardExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 14) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveWindowMessageNotification,ITouchKeyboardExperienceManager,IApplicationStateChangeHandler,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveWindowMessageNotification,ITouchKeyboardExperienceManager,IApplicationStateChangeHandler,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveWindowMessageNotification,ITouchKeyboardExperienceManager,IApplicationStateChangeHandler,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 15) = &TouchKeyboardExperienceManager::`vftable'{for `IApplicationFrameEventHandler'};
  *((_QWORD *)this + 16) = &TouchKeyboardExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveLayoutChanges,IImmersiveWindowMessageNotification,ITouchKeyboardExperienceManager,IApplicationStateChangeHandler,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 17) = &TouchKeyboardExperienceManager::`vftable'{for `IImmersiveWindowMessageNotification'};
  *((_QWORD *)this + 18) = &TouchKeyboardExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ITouchKeyboardExperienceManager,IApplicationStateChangeHandler,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 19) = &TouchKeyboardExperienceManager::`vftable'{for `IApplicationStateChangeHandler'};
  *((_QWORD *)this + 20) = &TouchKeyboardExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 21) = &TouchKeyboardExperienceManager::`vftable'{for `IGlobalRudeWindowNotifications'};
  *((_QWORD *)this + 22) = &TouchKeyboardExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 23) = &TouchKeyboardExperienceManager::`vftable'{for `IDWMStoryboardListener'};
  *((_QWORD *)this + 24) = &TouchKeyboardExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ITextInputHostInfoProvider,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 25) = &TouchKeyboardExperienceManager::`vftable'{for `Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost'};
  *((_QWORD *)this + 26) = &TouchKeyboardExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v9 = (char *)this + 256;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(56LL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *((_QWORD *)this + 32) = v2;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 46) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 376), 0, 0);
  InitializeSRWLock((PSRWLOCK)this + 52);
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 55) = 0LL;
  *((_QWORD *)this + 56) = 0LL;
  *((_OWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 62) = 0LL;
  *((_QWORD *)this + 63) = 7LL;
  *((_WORD *)this + 240) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 512), 0, 0);
  *((_BYTE *)this + 552) = 0;
  *((_DWORD *)this + 139) = 0;
  *((_BYTE *)this + 560) = 0;
  *((_QWORD *)this + 71) = 0LL;
  *((_QWORD *)this + 72) = 0LL;
  *(_OWORD *)((char *)this + 584) = 0LL;
  *((_QWORD *)this + 73) = 0LL;
  *((_DWORD *)this + 148) = 0;
  *((_DWORD *)this + 150) = -1;
  *(_QWORD *)((char *)this + 604) = 0LL;
  *((_DWORD *)this + 153) = 0;
  *((_QWORD *)this + 77) = 0LL;
  *((_QWORD *)this + 78) = 0LL;
  *((_QWORD *)this + 79) = 0LL;
  *((_BYTE *)this + 640) = 0;
  *((_DWORD *)this + 161) = 103;
  *(GUID *)((char *)this + 648) = GUID_NULL;
  *((_QWORD *)this + 83) = 0LL;
  *((_BYTE *)this + 672) = 0;
  *((_DWORD *)this + 169) = 105;
  *(GUID *)((char *)this + 680) = GUID_NULL;
  *((_QWORD *)this + 87) = 0LL;
  *((_BYTE *)this + 704) = 0;
  *((_DWORD *)this + 177) = 106;
  *(GUID *)((char *)this + 712) = GUID_NULL;
  *((_QWORD *)this + 91) = 0LL;
  *((_BYTE *)this + 736) = 0;
  *((_DWORD *)this + 185) = 107;
  *(GUID *)((char *)this + 744) = GUID_NULL;
  *((_QWORD *)this + 95) = 0LL;
  *((_QWORD *)this + 96) = 0LL;
  *((_QWORD *)this + 97) = 0LL;
  *((_QWORD *)this + 98) = 0LL;
  *((_QWORD *)this + 99) = 0LL;
  *((_QWORD *)this + 100) = 0LL;
  *((_QWORD *)this + 101) = 0LL;
  *((_QWORD *)this + 102) = 0LL;
  *((_QWORD *)this + 103) = 0LL;
  *((_OWORD *)this + 52) = 0LL;
  *((_DWORD *)this + 208) = 0;
  *(_OWORD *)((char *)this + 836) = 0LL;
  *((_QWORD *)this + 114) = 0LL;
  *((_QWORD *)this + 115) = 0LL;
  *((_WORD *)this + 464) = 0;
  *((_BYTE *)this + 930) = 0;
  *((_DWORD *)this + 233) = 0;
  *((_BYTE *)this + 936) = 0;
  *(_QWORD *)((char *)this + 940) = 0LL;
  *((_QWORD *)this + 119) = 0LL;
  *((_BYTE *)this + 960) = 0;
  *((_QWORD *)this + 121) = 0LL;
  *((_BYTE *)this + 976) = 0;
  *((_QWORD *)this + 123) = 0LL;
  *((_QWORD *)this + 124) = 0LL;
  *((_DWORD *)this + 250) = -2147023728;
  *((_WORD *)this + 502) = 0;
  *((_DWORD *)this + 252) = 0;
  TouchKeyboardExperienceManager::TouchKeyboardThemeInfo::TouchKeyboardThemeInfo((TouchKeyboardExperienceManager *)((char *)this + 1016));
  TouchKeyboardExperienceManager::TouchKeyboardThemeInfo::TouchKeyboardThemeInfo((TouchKeyboardExperienceManager::TouchKeyboardThemeInfo *)(v3 + 1544));
  *(_OWORD *)(v4 + 2072) = 0LL;
  *(_QWORD *)(v4 + 2088) = v5;
  v6 = (unsigned int)(v5 + 7);
  *(_QWORD *)(v4 + 2096) = v6;
  *(_WORD *)(v4 + 2072) = v5;
  *(_OWORD *)(v4 + 2104) = 0LL;
  *(_QWORD *)(v4 + 2120) = v5;
  *(_QWORD *)(v4 + 2128) = v6;
  *(_WORD *)(v4 + 2104) = v5;
  *(_DWORD *)(v4 + 2136) = v5;
  *(_QWORD *)(v4 + 2140) = 1LL;
  *(_QWORD *)(v4 + 2148) = v5;
  *(_DWORD *)(v4 + 2156) = v5;
  *(_BYTE *)(v4 + 2160) = v5;
  *(_QWORD *)(v4 + 2168) = v5;
  *(_QWORD *)(v4 + 2176) = v5;
  *(_QWORD *)(v4 + 2184) = v5;
  *(_QWORD *)(v4 + 2192) = v5;
  *(_QWORD *)(v4 + 2200) = v5;
  *(_QWORD *)(v4 + 2208) = v5;
  *(_QWORD *)(v4 + 2216) = v5;
  *(_QWORD *)(v4 + 2224) = v5;
  *(_QWORD *)(v4 + 2232) = v5;
  *(_QWORD *)(v4 + 2240) = v5;
  *(_QWORD *)(v4 + 2248) = v5;
  *(_QWORD *)(v4 + 2256) = v5;
  *(_QWORD *)(v4 + 2264) = v5;
  *(_QWORD *)(v4 + 2272) = v5;
  *(_QWORD *)(v4 + 2280) = v5;
  *(_QWORD *)(v4 + 2288) = v5;
  *(_QWORD *)(v4 + 2296) = v5;
  *(_QWORD *)(v4 + 2304) = v5;
  *(_QWORD *)(v4 + 2312) = v5;
  *(_QWORD *)(v4 + 2320) = v5;
  *(_QWORD *)(v4 + 2328) = v5;
  *(_QWORD *)(v4 + 2336) = v5;
  *(_QWORD *)(v4 + 2344) = v5;
  *(_QWORD *)(v4 + 2352) = v5;
  *(_QWORD *)(v4 + 2360) = v5;
  *((_DWORD *)this + 241) = SHTaskPoolGetUniqueContext();
  CExperienceManagerAnimationHelper::RegisterForStoryboardEvents(
    (TouchKeyboardExperienceManager *)((char *)this + 640),
    (TouchKeyboardExperienceManager *)((char *)this + 184));
  LODWORD(v9) = 1;
  v10 = this;
  Microsoft::WRL::Details::MakeAndInitialize<HostingAnimationListener,HostingAnimationListener,TouchKeyboardExperienceManager *,enum AnimationType>(
    (__int64 *)this + 96,
    &v10,
    (int *)&v9);
  CExperienceManagerAnimationHelper::RegisterForStoryboardEvents(
    (TouchKeyboardExperienceManager *)((char *)this + 672),
    (struct IDWMStoryboardListener *)((*((_QWORD *)this + 96) + 8LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)this + 96) >> 64)));
  LODWORD(v9) = 2;
  v10 = this;
  Microsoft::WRL::Details::MakeAndInitialize<HostingAnimationListener,HostingAnimationListener,TouchKeyboardExperienceManager *,enum AnimationType>(
    (__int64 *)this + 97,
    &v10,
    (int *)&v9);
  CExperienceManagerAnimationHelper::RegisterForStoryboardEvents(
    (TouchKeyboardExperienceManager *)((char *)this + 704),
    (struct IDWMStoryboardListener *)((*((_QWORD *)this + 97) + 8LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)this + 97) >> 64)));
  LODWORD(v9) = 3;
  v10 = this;
  Microsoft::WRL::Details::MakeAndInitialize<HostingAnimationListener,HostingAnimationListener,TouchKeyboardExperienceManager *,enum AnimationType>(
    (__int64 *)this + 98,
    &v10,
    (int *)&v9);
  CExperienceManagerAnimationHelper::RegisterForStoryboardEvents(
    (TouchKeyboardExperienceManager *)((char *)this + 736),
    (struct IDWMStoryboardListener *)((*((_QWORD *)this + 98) + 8LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)this + 98) >> 64)));
  TouchKeyboardExperienceManager::s_currentTouchKeyboardExperienceManager = this;
  return this;
}
