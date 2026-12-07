/*
 * XREFs of ?SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0DF@@StringReference@Internal@Windows@@QEAA@AEAY0DF@$$CBG@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIContextIdentifierStatics@Holographic@Shell@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIContextIdentifierStatics@Holographic@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$Register@UIViewPresentationMediator@@P81@EAAJPEAUIWindowManagementShowMoveSizeEvents@@PEAK@ZP81@EAAJK@ZPEAVCApplicationManager@@@SmartCookie@@QEAAJPEAUIViewPresentationMediator@@P81@EAAJPEAUIWindowManagementShowMoveSizeEvents@@PEAK@ZP81@EAAJK@ZPEAVCApplicationManager@@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveMonitorNotification@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?_CreatePerMonitorComponents@CApplicationManager@@AEAAJPEAUIServiceProvider@@PEAUIImmersiveMonitor@@@Z
 *     ?_FinalizeApplicationRecovery@CApplicationManager@@AEAAXXZ
 *     ?_RecoverApplicationViews@CApplicationManager@@AEAAXPEAUIViewEventDispatcherCrashRecovery@@@Z
 *     ?CopyTo@?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@VCApplicationManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsForcedAppWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?IsOwnedWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?RecoverApplicationWindows@@YAJPEAUIImmersiveShellHookNotification@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIImmersiveApplicationManager@@UIImmersiveShellHookNotification@@UIImmersiveApplicationArrayService@@UIImmersiveApplicationArrayService2@@UIImmersiveApplicationVisibilityOverride@@UIIAMServiceProvider@@UISpecialWindowMessageCallback@@UIImmersiveMonitorNotification@@UIApplicationManagerViewPosition@@UIImmersiveApplicationNotificationService@@UIImmersiveAppNotificationListeners@@UIImmersiveApplicationManagerInternal@@UIImmersiveApplicationManagerSafeForSyncCallouts@@UIImmersiveApplicationManagerSafeForSyncCallouts2@@UIApplicationStateChangeHandler@@UIImmersiveSessionIdleNotification@@UIRequestTrustedComponentForegroundControlInitialization@@UIAppSwitchingTestability@@UIImmersiveApplicationPresentation@@UIApplicationViewReconstitution@@UIApplicationViewSerialization@@UIPrivilegedOperationsConsumer@@UIObjectProviderForWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@UIImmersiveApplicationTerminator@@UIImmersiveApplicationTitleBarManager@@UIUncloakWindowService@@UIXamlIslandPopupManager@@UIWindowManagementShowMoveSizeEvents@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?s_CreateInstance@CVisibilityOverride@@SAJPEAUIImmersiveApplicationVisibilityOverride@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CIAMGlobals::QueueViewManagementTask__lambda_dd218d06e01812e8f78efc8b549ff05d___
 *     McGenEventWrite_EventWriteTransfer
 *     WPP_SF_
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall CApplicationManager::SubscribeToServices(CApplicationManager *this, struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  CCriticalFailureHandler *v5; // rcx
  int PerMonitorComponents; // esi
  void *v7; // rbx
  PSRWLOCK v8; // rdi
  HRESULT (__cdecl *v9)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  CCriticalFailureHandler *v10; // rcx
  struct IImmersiveMonitor *v11; // rbx
  void (__fastcall *v12)(struct IImmersiveMonitor *, GUID *, struct IViewEventDispatcherCrashRecovery **); // rdi
  char *v13; // rax
  const unsigned __int16 *v14; // rdx
  char *v15; // rdi
  struct IImmersiveMonitor *v16; // rbx
  __int64 (__fastcall *v17)(struct IImmersiveMonitor *, char *, _QWORD, HSTRING, int, char *); // rsi
  HSTRING *v18; // rax
  CCriticalFailureHandler *v19; // rcx
  struct IImmersiveMonitor *v20; // rcx
  HRESULT (__cdecl *v21)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  CCriticalFailureHandler *v22; // rcx
  CCriticalFailureHandler *v23; // rcx
  CCriticalFailureHandler *v24; // rcx
  HRESULT (__cdecl *v25)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  _QWORD *v26; // r13
  CCriticalFailureHandler *v27; // rcx
  HRESULT (__cdecl *v28)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  CCriticalFailureHandler *v29; // rcx
  HRESULT (__cdecl *v30)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  CCriticalFailureHandler *v31; // rcx
  __int64 v32; // rdi
  __int64 (__fastcall *v33)(__int64, struct IImmersiveMonitor **); // rbx
  CCriticalFailureHandler *v34; // rcx
  CCriticalFailureHandler *v35; // rcx
  struct IImmersiveMonitor *v36; // rcx
  CCriticalFailureHandler *v37; // rcx
  __int64 v38; // r8
  CCriticalFailureHandler *v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rdx
  void *v42; // r8
  CCriticalFailureHandler *v43; // rcx
  CCriticalFailureHandler *v44; // rcx
  CCriticalFailureHandler *v45; // rcx
  CApplicationManagerUtility *ForegroundWindow; // rax
  HWND v47; // rdx
  CApplicationManagerUtility *v48; // rbx
  HWND v49; // rdx
  bool IsForcedAppWindow; // al
  __int64 v51; // rdx
  CCriticalFailureHandler *v52; // rcx
  HRESULT (__cdecl *v53)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  CCriticalFailureHandler *v54; // rcx
  CCriticalFailureHandler *v55; // rcx
  struct IImmersiveMonitor *v56; // rcx
  __int64 v57; // rdx
  CCriticalFailureHandler *v58; // rcx
  unsigned __int64 v59; // r15
  _QWORD *v60; // rbx
  _QWORD *v61; // rax
  _QWORD *v62; // rsi
  CCriticalFailureHandler *v63; // rcx
  CCriticalFailureHandler *v64; // rcx
  CCriticalFailureHandler *v65; // rcx
  HRESULT v66; // eax
  CCriticalFailureHandler *v67; // rcx
  HRESULT (__cdecl *v68)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  CCriticalFailureHandler *v69; // rcx
  struct IImmersiveMonitor *v70; // rcx
  __int64 v71; // rcx
  int v72; // ebx
  char *v73; // rcx
  CCriticalFailureHandler *v74; // rcx
  CCriticalFailureHandler *v75; // rcx
  HRESULT (__cdecl *v76)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  CCriticalFailureHandler *v77; // rcx
  __int64 v78; // r8
  CCriticalFailureHandler *v79; // rcx
  __int64 v80; // rcx
  struct IViewEventDispatcherCrashRecovery *v81; // rcx
  void *v82; // rcx
  int v84[2]; // [rsp+40h] [rbp-49h] BYREF
  struct IImmersiveMonitor *v85; // [rsp+48h] [rbp-41h] BYREF
  __int64 v86; // [rsp+50h] [rbp-39h] BYREF
  struct IViewEventDispatcherCrashRecovery *v87; // [rsp+58h] [rbp-31h] BYREF
  PVOID v88; // [rsp+60h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-21h] BYREF
  HSTRING string; // [rsp+80h] [rbp-9h] BYREF
  HSTRING v91; // [rsp+88h] [rbp-1h] BYREF

  v88 = 0LL;
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v88);
  PerMonitorComponents = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, PVOID *))QueryService)(
                           a2,
                           &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                           &GUID_52840c9b_dbca_427b_94cd_6989ee80a480,
                           &v88);
  v84[0] = PerMonitorComponents;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v5, v84);
    CRVPrivate::cfhImmersiveShellStartup = 1;
    PerMonitorComponents = v84[0];
  }
  if ( PerMonitorComponents >= 0 )
  {
    goto LABEL_8;
  }
  if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(v5, v84, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2594);
    PerMonitorComponents = v84[0];
  }
  if ( PerMonitorComponents >= 0 )
  {
LABEL_8:
    v7 = v88;
    v8 = CApplicationManagerUtility::g_pIAMGlobals;
    if ( CApplicationManagerUtility::g_pIAMGlobals[14].Ptr != v88 )
    {
      hstringHeader.Reserved.Reserved1 = v88;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&hstringHeader);
      hstringHeader.Reserved.Reserved1 = v8[14].Ptr;
      v8[14].Ptr = v7;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hstringHeader);
    }
  }
  v87 = 0LL;
  if ( PerMonitorComponents >= 0 )
  {
    v85 = 0LL;
    v9 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v85);
    PerMonitorComponents = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, struct IImmersiveMonitor **))v9)(
                             a2,
                             &SID_ViewEventDispatcher,
                             &GUID_22347704_c4ce_4e82_afeb_c6a00e06cc3a,
                             &v85);
    v84[0] = PerMonitorComponents;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v10, v84);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      PerMonitorComponents = v84[0];
    }
    if ( PerMonitorComponents >= 0 )
    {
      goto LABEL_18;
    }
    if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(v10, v84, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2605);
      PerMonitorComponents = v84[0];
    }
    if ( PerMonitorComponents >= 0 )
    {
LABEL_18:
      v11 = v85;
      v12 = **(void (__fastcall ***)(struct IImmersiveMonitor *, GUID *, struct IViewEventDispatcherCrashRecovery **))v85;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v87);
      v12(v11, &GUID_58c1ac38_4edf_4ada_aa81_375958b4c848, &v87);
      hstringHeader.Reserved.Reserved1 = (char *)this - 88;
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = CApplicationManager::_HandleViewEvent;
      *(_DWORD *)&hstringHeader.Reserved.Reserved2[16] = 0;
      *(_DWORD *)&hstringHeader.Reserved.Reserved2[20] = (unsigned __int64)CApplicationManager::_HandleViewEvent >> 32;
      v13 = (char *)operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
      v15 = v13;
      if ( v13 )
      {
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>((__int64)v13);
        *(HSTRING_HEADER *)(v15 + 16) = hstringHeader;
        *(_QWORD *)v15 = &Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>::*)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,_lambda_618126d0e30524ea9a34e34e78b13d6b_,-1,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>::`vftable';
      }
      else
      {
        v15 = 0LL;
      }
      hstringHeader.Reserved.Reserved1 = v15;
      v16 = v85;
      v17 = *(__int64 (__fastcall **)(struct IImmersiveMonitor *, char *, _QWORD, HSTRING, int, char *))(*(_QWORD *)v85 + 48LL);
      v18 = Windows::Internal::StringReference::StringReference(&v91, (const unsigned __int16 (*)[53])v14);
      PerMonitorComponents = v17(v16, v15, 0LL, *v18, 35, (char *)this + 736);
      v84[0] = PerMonitorComponents;
      if ( !CRVPrivate::cfhImmersiveShellStartup )
      {
        CCriticalFailureHandler::GetFakeFailure(v19, v84);
        CRVPrivate::cfhImmersiveShellStartup = 1;
        PerMonitorComponents = v84[0];
      }
      if ( PerMonitorComponents < 0 && PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(v19, v84, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2622);
        PerMonitorComponents = v84[0];
      }
      if ( v15 )
      {
        (*(void (__fastcall **)(char *))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
    v20 = v85;
    if ( v85 )
    {
      v85 = 0LL;
      (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v20 + 16LL))(v20);
    }
  }
  v86 = 0LL;
  if ( PerMonitorComponents >= 0 )
  {
    v21 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v86);
    PerMonitorComponents = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v21)(
                             a2,
                             &SID_ImmersiveShellHookService,
                             &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
                             &v86);
    v84[0] = PerMonitorComponents;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v22, v84);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      PerMonitorComponents = v84[0];
    }
    if ( PerMonitorComponents >= 0 )
    {
      goto LABEL_39;
    }
    if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(v22, v84, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2632);
      PerMonitorComponents = v84[0];
    }
    if ( PerMonitorComponents >= 0 )
    {
LABEL_39:
      PerMonitorComponents = (*(__int64 (__fastcall **)(__int64, void *, __int64, unsigned __int64, char *))(*(_QWORD *)v86 + 24LL))(
                               v86,
                               &unk_1807E1740,
                               19LL,
                               ((unsigned __int64)this + 72) & -(__int64)(this != (CApplicationManager *)88),
                               (char *)this + 704);
      v84[0] = PerMonitorComponents;
      if ( !CRVPrivate::cfhImmersiveShellStartup )
      {
        CCriticalFailureHandler::GetFakeFailure(v23, v84);
        CRVPrivate::cfhImmersiveShellStartup = 1;
        PerMonitorComponents = v84[0];
      }
      if ( PerMonitorComponents >= 0 )
      {
        goto LABEL_46;
      }
      if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(v23, v84, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2662);
        PerMonitorComponents = v84[0];
      }
      if ( PerMonitorComponents >= 0 )
      {
LABEL_46:
        Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)(*((_QWORD *)this + 89) + 8LL), v86);
        PerMonitorComponents = (*(__int64 (__fastcall **)(_QWORD, struct IServiceProvider *))(**((_QWORD **)this + 65)
                                                                                            + 24LL))(
                                 *((_QWORD *)this + 65),
                                 a2);
        v84[0] = PerMonitorComponents;
        if ( !CRVPrivate::cfhImmersiveShellStartup )
        {
          CCriticalFailureHandler::GetFakeFailure(v24, v84);
          CRVPrivate::cfhImmersiveShellStartup = 1;
          PerMonitorComponents = v84[0];
        }
        if ( PerMonitorComponents >= 0 )
        {
          goto LABEL_53;
        }
        if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(v24, v84, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2675);
          PerMonitorComponents = v84[0];
        }
        if ( PerMonitorComponents >= 0 )
        {
LABEL_53:
          v25 = a2->lpVtbl->QueryService;
          v26 = (_QWORD *)((char *)this + 472);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 59);
          PerMonitorComponents = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v25)(
                                   a2,
                                   &SID_IImmersiveMonitorService,
                                   &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                                   (char *)this + 472);
          v84[0] = PerMonitorComponents;
          if ( !CRVPrivate::cfhImmersiveShellStartup )
          {
            CCriticalFailureHandler::GetFakeFailure(v27, v84);
            CRVPrivate::cfhImmersiveShellStartup = 1;
            PerMonitorComponents = v84[0];
          }
          if ( PerMonitorComponents >= 0 )
          {
            goto LABEL_60;
          }
          if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
          {
            CCriticalFailureHandler::HandleFailure(v27, v84, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 2684);
            PerMonitorComponents = v84[0];
          }
          if ( PerMonitorComponents >= 0 )
          {
LABEL_60:
            v28 = a2->lpVtbl->QueryService;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 62);
            PerMonitorComponents = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v28)(
                                     a2,
                                     &SID_ProcessLifetimeManagerControl,
                                     &GUID_69c083b1_7f6f_490d_9d77_c0219a95b25d,
                                     (char *)this + 496);
            v84[0] = PerMonitorComponents;
            if ( !CRVPrivate::cfhImmersiveShellStartup )
            {
              CCriticalFailureHandler::GetFakeFailure(v29, v84);
              CRVPrivate::cfhImmersiveShellStartup = 1;
              PerMonitorComponents = v84[0];
            }
            if ( PerMonitorComponents >= 0 )
            {
              goto LABEL_67;
            }
            if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
            {
              CCriticalFailureHandler::HandleFailure(
                v29,
                v84,
                L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
                2693);
              PerMonitorComponents = v84[0];
            }
            if ( PerMonitorComponents >= 0 )
            {
LABEL_67:
              v30 = a2->lpVtbl->QueryService;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 84);
              PerMonitorComponents = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v30)(
                                       a2,
                                       &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
                                       &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
                                       (char *)this + 672);
              v84[0] = PerMonitorComponents;
              if ( !CRVPrivate::cfhImmersiveShellStartup )
              {
                CCriticalFailureHandler::GetFakeFailure(v31, v84);
                CRVPrivate::cfhImmersiveShellStartup = 1;
                PerMonitorComponents = v84[0];
              }
              if ( PerMonitorComponents >= 0 )
              {
                goto LABEL_74;
              }
              if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
              {
                CCriticalFailureHandler::HandleFailure(
                  v31,
                  v84,
                  L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
                  2697);
                PerMonitorComponents = v84[0];
              }
              if ( PerMonitorComponents >= 0 )
              {
LABEL_74:
                v85 = 0LL;
                v32 = *v26;
                v33 = *(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor **))(*(_QWORD *)*v26 + 64LL);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v85);
                PerMonitorComponents = v33(v32, &v85);
                v84[0] = PerMonitorComponents;
                if ( !CRVPrivate::cfhImmersiveShellStartup )
                {
                  CCriticalFailureHandler::GetFakeFailure(v34, v84);
                  CRVPrivate::cfhImmersiveShellStartup = 1;
                  PerMonitorComponents = v84[0];
                }
                if ( PerMonitorComponents >= 0 )
                {
                  goto LABEL_81;
                }
                if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
                {
                  CCriticalFailureHandler::HandleFailure(
                    v34,
                    v84,
                    L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
                    2711);
                  PerMonitorComponents = v84[0];
                }
                if ( PerMonitorComponents >= 0 )
                {
LABEL_81:
                  PerMonitorComponents = CApplicationManager::_CreatePerMonitorComponents(
                                           (CApplicationManager *)((char *)this - 88),
                                           a2,
                                           v85);
                  v84[0] = PerMonitorComponents;
                  if ( !CRVPrivate::cfhImmersiveShellStartup )
                  {
                    CCriticalFailureHandler::GetFakeFailure(v35, v84);
                    CRVPrivate::cfhImmersiveShellStartup = 1;
                    PerMonitorComponents = v84[0];
                  }
                  if ( PerMonitorComponents < 0
                    && PerMonitorComponents != -2147024882
                    && PerMonitorComponents != -2144862209 )
                  {
                    CCriticalFailureHandler::HandleFailure(
                      v35,
                      v84,
                      L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
                      2714);
                    PerMonitorComponents = v84[0];
                  }
                }
                v36 = v85;
                if ( v85 )
                {
                  v85 = 0LL;
                  (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v36 + 16LL))(v36);
                }
                if ( PerMonitorComponents >= 0 )
                {
                  PerMonitorComponents = (*(__int64 (__fastcall **)(_QWORD, struct IServiceProvider *, unsigned __int64))(**((_QWORD **)this + 57) + 40LL))(
                                           *((_QWORD *)this + 57),
                                           a2,
                                           -(__int64)(this != (CApplicationManager *)88) & ((unsigned __int64)this + 152));
                  v84[0] = PerMonitorComponents;
                  if ( !CRVPrivate::cfhImmersiveShellStartup )
                  {
                    CCriticalFailureHandler::GetFakeFailure(v37, v84);
                    CRVPrivate::cfhImmersiveShellStartup = 1;
                    PerMonitorComponents = v84[0];
                  }
                  if ( PerMonitorComponents >= 0 )
                  {
                    goto LABEL_98;
                  }
                  if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
                  {
                    CCriticalFailureHandler::HandleFailure(
                      v37,
                      v84,
                      L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
                      2723);
                    PerMonitorComponents = v84[0];
                  }
                  if ( PerMonitorComponents >= 0 )
                  {
LABEL_98:
                    if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
                      && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
                    {
                      WPP_SF_(
                        *(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL),
                        0xAu,
                        &WPP_3678da6f3fbf3cadb1af9386d6969efa_Traceguids);
                    }
                    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                    {
                      McGenEventWrite_EventWriteTransfer(
                        &MICROSOFT_TWINUI_PUBLISHER_Context,
                        &ImmersiveShell_AppManager_Reconstitution_Start,
                        v38,
                        1u,
                        (PEVENT_DATA_DESCRIPTOR)&hstringHeader);
                    }
                    PerMonitorComponents = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 65) + 56LL))(*((_QWORD *)this + 65));
                    v84[0] = PerMonitorComponents;
                    if ( !CRVPrivate::cfhImmersiveShellStartup )
                    {
                      CCriticalFailureHandler::GetFakeFailure(v39, v84);
                      CRVPrivate::cfhImmersiveShellStartup = 1;
                      PerMonitorComponents = v84[0];
                    }
                    if ( PerMonitorComponents >= 0 )
                    {
                      goto LABEL_109;
                    }
                    if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
                    {
                      CCriticalFailureHandler::HandleFailure(
                        v39,
                        v84,
                        L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
                        2733);
                      PerMonitorComponents = v84[0];
                    }
                    if ( PerMonitorComponents >= 0 )
                    {
LABEL_109:
                      CApplicationManager::_RecoverApplicationViews((CApplicationManager *)((char *)this - 88), v87);
                      PerMonitorComponents = RecoverApplicationWindows(
                                               (struct IImmersiveShellHookNotification *)(((unsigned __int64)this + 72) & -(__int64)(this != (CApplicationManager *)88)),
                                               v41,
                                               v42);
                      v84[0] = PerMonitorComponents;
                      if ( !CRVPrivate::cfhImmersiveShellStartup )
                      {
                        CCriticalFailureHandler::GetFakeFailure(v43, v84);
                        CRVPrivate::cfhImmersiveShellStartup = 1;
                        PerMonitorComponents = v84[0];
                      }
                      if ( PerMonitorComponents >= 0 )
                      {
                        goto LABEL_116;
                      }
                      if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
                      {
                        CCriticalFailureHandler::HandleFailure(
                          v43,
                          v84,
                          L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
                          2740);
                        PerMonitorComponents = v84[0];
                      }
                      if ( PerMonitorComponents >= 0 )
                      {
LABEL_116:
                        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 65) + 64LL))(*((_QWORD *)this + 65));
                        (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 83) + 32LL))(
                          *((_QWORD *)this + 83),
                          v86);
                        PerMonitorComponents = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 60)
                                                                                                  + 24LL))(
                                                 *((_QWORD *)this + 60),
                                                 *v26,
                                                 v86);
                        v84[0] = PerMonitorComponents;
                        if ( !CRVPrivate::cfhImmersiveShellStartup )
                        {
                          CCriticalFailureHandler::GetFakeFailure(v44, v84);
                          CRVPrivate::cfhImmersiveShellStartup = 1;
                          PerMonitorComponents = v84[0];
                        }
                        if ( PerMonitorComponents >= 0 )
                        {
                          goto LABEL_123;
                        }
                        if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
                        {
                          CCriticalFailureHandler::HandleFailure(
                            v44,
                            v84,
                            L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
                            2752);
                          PerMonitorComponents = v84[0];
                        }
                        if ( PerMonitorComponents >= 0 )
                        {
LABEL_123:
                          PerMonitorComponents = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 55) + 24LL))(
                                                   *((_QWORD *)this + 55),
                                                   *((_QWORD *)this + 60),
                                                   *v26);
                          v84[0] = PerMonitorComponents;
                          if ( !CRVPrivate::cfhImmersiveShellStartup )
                          {
                            CCriticalFailureHandler::GetFakeFailure(v45, v84);
                            CRVPrivate::cfhImmersiveShellStartup = 1;
                            PerMonitorComponents = v84[0];
                          }
                          if ( PerMonitorComponents >= 0 )
                          {
                            goto LABEL_130;
                          }
                          if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
                          {
                            CCriticalFailureHandler::HandleFailure(
                              v45,
                              v84,
                              L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
                              2755);
                            PerMonitorComponents = v84[0];
                          }
                          if ( PerMonitorComponents >= 0 )
                          {
LABEL_130:
                            ForegroundWindow = (CApplicationManagerUtility *)GetForegroundWindow();
                            v48 = ForegroundWindow;
                            if ( ForegroundWindow )
                            {
                              if ( !CApplicationManagerUtility::IsOwnedWindow(ForegroundWindow, v47)
                                || (IsForcedAppWindow = CApplicationManagerUtility::IsForcedAppWindow(v48, v49),
                                    v51 = 23LL,
                                    IsForcedAppWindow) )
                              {
                                v51 = 19LL;
                              }
                              CApplicationManager::OnShellHookMessage(
                                (CApplicationManager *)((char *)this + 72),
                                (RTL_SRWLOCK *)v51,
                                (__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v48);
                            }
                          }
                        }
                      }
                    }
                    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                    {
                      McGenEventWrite_EventWriteTransfer(
                        &MICROSOFT_TWINUI_PUBLISHER_Context,
                        &ImmersiveShell_AppManager_Reconstitution_Stop,
                        v40,
                        1u,
                        (PEVENT_DATA_DESCRIPTOR)&hstringHeader);
                    }
                    if ( PerMonitorComponents >= 0 )
                    {
                      (*(void (__fastcall **)(_QWORD, struct IServiceProvider *))(**((_QWORD **)this + 58) + 24LL))(
                        *((_QWORD *)this + 58),
                        a2);
                      PerMonitorComponents = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(**((_QWORD **)this + 62) + 80LL))(
                                               *((_QWORD *)this + 62),
                                               7LL,
                                               -(__int64)(this != (CApplicationManager *)88) & ((unsigned __int64)this
                                                                                              + 176),
                                               (char *)this + 724);
                      v84[0] = PerMonitorComponents;
                      if ( !CRVPrivate::cfhImmersiveShellStartup )
                      {
                        CCriticalFailureHandler::GetFakeFailure(v52, v84);
                        CRVPrivate::cfhImmersiveShellStartup = 1;
                        PerMonitorComponents = v84[0];
                      }
                      if ( PerMonitorComponents >= 0 )
                      {
                        goto LABEL_145;
                      }
                      if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
                      {
                        CCriticalFailureHandler::HandleFailure(
                          v52,
                          v84,
                          L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
                          2797);
                        PerMonitorComponents = v84[0];
                      }
                      if ( PerMonitorComponents >= 0 )
                      {
LABEL_145:
                        v85 = 0LL;
                        v53 = a2->lpVtbl->QueryService;
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v85);
                        PerMonitorComponents = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, struct IImmersiveMonitor **))v53)(
                                                 a2,
                                                 &IID_IImmersiveSessionIdleDetector,
                                                 &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
                                                 &v85);
                        v84[0] = PerMonitorComponents;
                        if ( !CRVPrivate::cfhImmersiveShellStartup )
                        {
                          CCriticalFailureHandler::GetFakeFailure(v54, v84);
                          CRVPrivate::cfhImmersiveShellStartup = 1;
                          PerMonitorComponents = v84[0];
                        }
                        if ( PerMonitorComponents >= 0 )
                        {
                          goto LABEL_152;
                        }
                        if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
                        {
                          CCriticalFailureHandler::HandleFailure(
                            v54,
                            v84,
                            L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
                            2805);
                          PerMonitorComponents = v84[0];
                        }
                        if ( PerMonitorComponents >= 0 )
                        {
LABEL_152:
                          PerMonitorComponents = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, unsigned __int64, char *))(*(_QWORD *)v85 + 32LL))(
                                                   v85,
                                                   ((unsigned __int64)this + 184) & -(__int64)(this != (CApplicationManager *)88),
                                                   (char *)this + 728);
                          v84[0] = PerMonitorComponents;
                          if ( !CRVPrivate::cfhImmersiveShellStartup )
                          {
                            CCriticalFailureHandler::GetFakeFailure(v55, v84);
                            CRVPrivate::cfhImmersiveShellStartup = 1;
                            PerMonitorComponents = v84[0];
                          }
                          if ( PerMonitorComponents < 0
                            && PerMonitorComponents != -2147024882
                            && PerMonitorComponents != -2144862209 )
                          {
                            CCriticalFailureHandler::HandleFailure(
                              v55,
                              v84,
                              L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
                              2808);
                            PerMonitorComponents = v84[0];
                          }
                        }
                        v56 = v85;
                        if ( v85 )
                        {
                          v85 = 0LL;
                          (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v56 + 16LL))(v56);
                        }
                        if ( PerMonitorComponents >= 0 )
                        {
                          hstringHeader.Reserved.Reserved1 = 0LL;
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hstringHeader);
                          PerMonitorComponents = Microsoft::WRL::ComPtr<IImmersiveMonitorManager>::CopyTo(
                                                   (_QWORD *)this + 59,
                                                   v57,
                                                   (__int64)&hstringHeader);
                          v84[0] = PerMonitorComponents;
                          if ( !CRVPrivate::cfhImmersiveShellStartup )
                          {
                            CCriticalFailureHandler::GetFakeFailure(v58, v84);
                            CRVPrivate::cfhImmersiveShellStartup = 1;
                            PerMonitorComponents = v84[0];
                          }
                          if ( PerMonitorComponents >= 0 )
                          {
                            goto LABEL_168;
                          }
                          if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
                          {
                            CCriticalFailureHandler::HandleFailure(
                              v58,
                              v84,
                              L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
                              2816);
                            PerMonitorComponents = v84[0];
                          }
                          if ( PerMonitorComponents >= 0 )
                          {
LABEL_168:
                            v85 = 0LL;
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v85);
                            v59 = ((unsigned __int64)this + 120) & -(__int64)(this != (CApplicationManager *)88);
                            v85 = 0LL;
                            v60 = 0LL;
                            v61 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
                            v62 = v61;
                            *(_QWORD *)v84 = v61;
                            if ( v61 )
                            {
                              Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveMonitorNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveMonitorNotification>(v61);
                              *v62 = &CMonitorNotificationHelper::`vftable';
                              v62[2] = 0LL;
                              if ( v59 )
                              {
                                (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v59 + 8LL))(((unsigned __int64)this
                                                                                                 + 120) & -(__int64)(this != (CApplicationManager *)88));
                                *(_QWORD *)v84 = v62[2];
                                v62[2] = v59;
                                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v84);
                              }
                              v60 = v62;
                              *(_QWORD *)v84 = 0LL;
                            }
                            Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>((void **)v84);
                            if ( v60 )
                            {
                              PerMonitorComponents = (*(__int64 (__fastcall **)(_QWORD *, GUID *, struct IImmersiveMonitor **))*v60)(
                                                       v60,
                                                       &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270,
                                                       &v85);
                            }
                            else
                            {
                              PerMonitorComponents = -2147024882;
                            }
                            if ( v60 )
                            {
                              (*(void (__fastcall **)(_QWORD *))(*v60 + 16LL))(v60);
                            }
                            v84[0] = PerMonitorComponents;
                            if ( !CRVPrivate::cfhImmersiveShellStartup )
                            {
                              CCriticalFailureHandler::GetFakeFailure(v63, v84);
                              CRVPrivate::cfhImmersiveShellStartup = 1;
                              PerMonitorComponents = v84[0];
                            }
                            if ( PerMonitorComponents >= 0 )
                            {
                              goto LABEL_184;
                            }
                            if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
                            {
                              CCriticalFailureHandler::HandleFailure(
                                v63,
                                v84,
                                L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
                                2821);
                              PerMonitorComponents = v84[0];
                            }
                            if ( PerMonitorComponents >= 0 )
                            {
LABEL_184:
                              PerMonitorComponents = (*(__int64 (__fastcall **)(PVOID, struct IImmersiveMonitor *, char *))(*(_QWORD *)hstringHeader.Reserved.Reserved1 + 24LL))(
                                                       hstringHeader.Reserved.Reserved1,
                                                       v85,
                                                       (char *)this + 732);
                              v84[0] = PerMonitorComponents;
                              if ( !CRVPrivate::cfhImmersiveShellStartup )
                              {
                                CCriticalFailureHandler::GetFakeFailure(v64, v84);
                                CRVPrivate::cfhImmersiveShellStartup = 1;
                                PerMonitorComponents = v84[0];
                              }
                              if ( PerMonitorComponents < 0
                                && PerMonitorComponents != -2147024882
                                && PerMonitorComponents != -2144862209 )
                              {
                                CCriticalFailureHandler::HandleFailure(
                                  v64,
                                  v84,
                                  L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
                                  2824);
                                PerMonitorComponents = v84[0];
                              }
                            }
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v85);
                          }
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hstringHeader);
                          if ( PerMonitorComponents >= 0 )
                          {
                            PerMonitorComponents = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 64) + 88LL))(*((_QWORD *)this + 64));
                            v84[0] = PerMonitorComponents;
                            if ( !CRVPrivate::cfhImmersiveShellStartup )
                            {
                              CCriticalFailureHandler::GetFakeFailure(v65, v84);
                              CRVPrivate::cfhImmersiveShellStartup = 1;
                              PerMonitorComponents = v84[0];
                            }
                            if ( PerMonitorComponents >= 0 )
                            {
                              goto LABEL_199;
                            }
                            if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
                            {
                              CCriticalFailureHandler::HandleFailure(
                                v65,
                                v84,
                                L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
                                2832);
                              PerMonitorComponents = v84[0];
                            }
                            if ( PerMonitorComponents >= 0 )
                            {
LABEL_199:
                              string = 0LL;
                              v66 = WindowsCreateStringReference(
                                      L"Windows.Internal.Shell.Holographic.ContextIdentifier",
                                      0x34u,
                                      &hstringHeader,
                                      &string);
                              if ( v66 < 0 )
                              {
                                Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v66);
                                __debugbreak();
                              }
                              PerMonitorComponents = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Holographic::IContextIdentifierStatics>>(
                                                       (__int64)string,
                                                       (__int64 *)this + 86);
                              v84[0] = PerMonitorComponents;
                              if ( !CRVPrivate::cfhImmersiveShellStartup )
                              {
                                CCriticalFailureHandler::GetFakeFailure(v67, v84);
                                CRVPrivate::cfhImmersiveShellStartup = 1;
                                PerMonitorComponents = v84[0];
                              }
                              if ( PerMonitorComponents >= 0 )
                              {
                                goto LABEL_208;
                              }
                              if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
                              {
                                CCriticalFailureHandler::HandleFailure(
                                  v67,
                                  v84,
                                  L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
                                  2839);
                                PerMonitorComponents = v84[0];
                              }
                              if ( PerMonitorComponents >= 0 )
                              {
LABEL_208:
                                v85 = 0LL;
                                v68 = a2->lpVtbl->QueryService;
                                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v85);
                                PerMonitorComponents = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, struct IImmersiveMonitor **))v68)(
                                                         a2,
                                                         &GUID_267942a2_c5d7_429f_9c5b_8bf295b37db5,
                                                         &GUID_267942a2_c5d7_429f_9c5b_8bf295b37db5,
                                                         &v85);
                                v84[0] = PerMonitorComponents;
                                if ( !CRVPrivate::cfhImmersiveShellStartup )
                                {
                                  CCriticalFailureHandler::GetFakeFailure(v69, v84);
                                  CRVPrivate::cfhImmersiveShellStartup = 1;
                                  PerMonitorComponents = v84[0];
                                }
                                if ( PerMonitorComponents >= 0 )
                                {
                                  goto LABEL_215;
                                }
                                if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
                                {
                                  CCriticalFailureHandler::HandleFailure(
                                    v69,
                                    v84,
                                    L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
                                    2846);
                                  PerMonitorComponents = v84[0];
                                }
                                if ( PerMonitorComponents >= 0 )
                                {
LABEL_215:
                                  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
                                  v70 = (struct IImmersiveMonitor *)*((_QWORD *)this + 87);
                                  *((_QWORD *)this + 87) = v85;
                                  v85 = v70;
                                  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
                                }
                                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v85);
                                if ( PerMonitorComponents >= 0 )
                                {
                                  CApplicationManager::_FinalizeApplicationRecovery((CApplicationManager *)((char *)this - 88));
                                  if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
                                    && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
                                  {
                                    WPP_SF_(
                                      *(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL),
                                      0xBu,
                                      &WPP_3678da6f3fbf3cadb1af9386d6969efa_Traceguids);
                                  }
                                  BYTE4(CApplicationManagerUtility::g_pIAMGlobals[13].Ptr) = 1;
                                  hstringHeader.Reserved.Reserved1 = (char *)this - 88;
                                  Microsoft::WRL::ComPtr<CApplicationManager>::InternalAddRef((__int64 *)&hstringHeader);
                                  hstringHeader.Reserved.Reserved1 = (char *)this - 88;
                                  Microsoft::WRL::ComPtr<CApplicationManager>::InternalAddRef((__int64 *)&hstringHeader);
                                  v72 = CIAMGlobals::QueueViewManagementTask__lambda_dd218d06e01812e8f78efc8b549ff05d___(
                                          v71,
                                          (__int64 *)&hstringHeader);
                                  if ( hstringHeader.Reserved.Reserved1 )
                                  {
                                    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IImmersiveApplicationManager,IImmersiveShellHookNotification,IImmersiveApplicationArrayService,IImmersiveApplicationArrayService2,IImmersiveApplicationVisibilityOverride,IIAMServiceProvider,ISpecialWindowMessageCallback,IImmersiveMonitorNotification,IApplicationManagerViewPosition,IImmersiveApplicationNotificationService,IImmersiveAppNotificationListeners,IImmersiveApplicationManagerInternal,IImmersiveApplicationManagerSafeForSyncCallouts,IImmersiveApplicationManagerSafeForSyncCallouts2,IApplicationStateChangeHandler,IImmersiveSessionIdleNotification,IRequestTrustedComponentForegroundControlInitialization,IAppSwitchingTestability,IImmersiveApplicationPresentation,IApplicationViewReconstitution,IApplicationViewSerialization,IPrivilegedOperationsConsumer,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectProviderForWindow,IImmersiveApplicationTerminator,IImmersiveApplicationTitleBarManager,IUncloakWindowService,IXamlIslandPopupManager,IWindowManagementShowMoveSizeEvents>::Release((__int64)hstringHeader.Reserved.Reserved1);
                                  }
                                  if ( v72 < 0 )
                                  {
                                    v73 = (char *)&CApplicationManagerUtility::g_pIAMGlobals[13].Ptr + 5;
                                    BYTE5(CApplicationManagerUtility::g_pIAMGlobals[13].Ptr) = 1;
                                    WakeByAddressAll(v73);
                                  }
                                  if ( this != (CApplicationManager *)88 )
                                  {
                                    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IImmersiveApplicationManager,IImmersiveShellHookNotification,IImmersiveApplicationArrayService,IImmersiveApplicationArrayService2,IImmersiveApplicationVisibilityOverride,IIAMServiceProvider,ISpecialWindowMessageCallback,IImmersiveMonitorNotification,IApplicationManagerViewPosition,IImmersiveApplicationNotificationService,IImmersiveAppNotificationListeners,IImmersiveApplicationManagerInternal,IImmersiveApplicationManagerSafeForSyncCallouts,IImmersiveApplicationManagerSafeForSyncCallouts2,IApplicationStateChangeHandler,IImmersiveSessionIdleNotification,IRequestTrustedComponentForegroundControlInitialization,IAppSwitchingTestability,IImmersiveApplicationPresentation,IApplicationViewReconstitution,IApplicationViewSerialization,IPrivilegedOperationsConsumer,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectProviderForWindow,IImmersiveApplicationTerminator,IImmersiveApplicationTitleBarManager,IUncloakWindowService,IXamlIslandPopupManager,IWindowManagementShowMoveSizeEvents>::Release((__int64)this - 88);
                                  }
                                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 82);
                                  PerMonitorComponents = CVisibilityOverride::s_CreateInstance(
                                                           (struct IImmersiveApplicationVisibilityOverride *)(((unsigned __int64)this + 96) & -(__int64)(this != (CApplicationManager *)88)),
                                                           (const struct _GUID *)this + 6,
                                                           (void **)this + 82);
                                  v84[0] = PerMonitorComponents;
                                  if ( !CRVPrivate::cfhImmersiveShellStartup )
                                  {
                                    CCriticalFailureHandler::GetFakeFailure(v74, v84);
                                    CRVPrivate::cfhImmersiveShellStartup = 1;
                                    PerMonitorComponents = v84[0];
                                  }
                                  if ( PerMonitorComponents >= 0 )
                                  {
                                    goto LABEL_233;
                                  }
                                  if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
                                  {
                                    CCriticalFailureHandler::HandleFailure(
                                      v74,
                                      v84,
                                      L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
                                      2889);
                                    PerMonitorComponents = v84[0];
                                  }
                                  if ( PerMonitorComponents >= 0 )
                                  {
LABEL_233:
                                    PerMonitorComponents = IUnknown_SetSite(
                                                             *((IUnknown **)this + 82),
                                                             (IUnknown *)this - 11);
                                    v84[0] = PerMonitorComponents;
                                    if ( !CRVPrivate::cfhImmersiveShellStartup )
                                    {
                                      CCriticalFailureHandler::GetFakeFailure(v75, v84);
                                      CRVPrivate::cfhImmersiveShellStartup = 1;
                                      PerMonitorComponents = v84[0];
                                    }
                                    if ( PerMonitorComponents >= 0 )
                                    {
                                      goto LABEL_240;
                                    }
                                    if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
                                    {
                                      CCriticalFailureHandler::HandleFailure(
                                        v75,
                                        v84,
                                        L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
                                        2892);
                                      PerMonitorComponents = v84[0];
                                    }
                                    if ( PerMonitorComponents >= 0 )
                                    {
LABEL_240:
                                      hstringHeader.Reserved.Reserved1 = 0LL;
                                      v76 = a2->lpVtbl->QueryService;
                                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hstringHeader);
                                      PerMonitorComponents = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, HSTRING_HEADER *))v76)(
                                                               a2,
                                                               &GUID_c16d3efd_5c6f_462b_86f1_858082a48bb1,
                                                               &GUID_c16d3efd_5c6f_462b_86f1_858082a48bb1,
                                                               &hstringHeader);
                                      v84[0] = PerMonitorComponents;
                                      if ( !CRVPrivate::cfhImmersiveShellStartup )
                                      {
                                        CCriticalFailureHandler::GetFakeFailure(v77, v84);
                                        CRVPrivate::cfhImmersiveShellStartup = 1;
                                        PerMonitorComponents = v84[0];
                                      }
                                      if ( PerMonitorComponents >= 0 )
                                      {
                                        goto LABEL_247;
                                      }
                                      if ( PerMonitorComponents != -2147024882 && PerMonitorComponents != -2144862209 )
                                      {
                                        CCriticalFailureHandler::HandleFailure(
                                          v77,
                                          v84,
                                          L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
                                          2901);
                                        PerMonitorComponents = v84[0];
                                      }
                                      if ( PerMonitorComponents >= 0 )
                                      {
LABEL_247:
                                        PerMonitorComponents = SmartCookie::Register<IViewPresentationMediator,long (IViewPresentationMediator::*)(IWindowManagementShowMoveSizeEvents *,unsigned long *),long (IViewPresentationMediator::*)(unsigned long),CApplicationManager *>(
                                                                 (__int64)this + 744,
                                                                 (__int64)hstringHeader.Reserved.Reserved1,
                                                                 v78);
                                        v84[0] = PerMonitorComponents;
                                        if ( !CRVPrivate::cfhImmersiveShellStartup )
                                        {
                                          CCriticalFailureHandler::GetFakeFailure(v79, v84);
                                          CRVPrivate::cfhImmersiveShellStartup = 1;
                                          PerMonitorComponents = v84[0];
                                        }
                                        if ( PerMonitorComponents < 0
                                          && PerMonitorComponents != -2147024882
                                          && PerMonitorComponents != -2144862209 )
                                        {
                                          CCriticalFailureHandler::HandleFailure(
                                            v79,
                                            v84,
                                            L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
                                            2908);
                                          PerMonitorComponents = v84[0];
                                        }
                                      }
                                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hstringHeader);
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v80 = v86;
  if ( v86 )
  {
    v86 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 16LL))(v80);
  }
  v81 = v87;
  if ( v87 )
  {
    v87 = 0LL;
    (*(void (__fastcall **)(struct IViewEventDispatcherCrashRecovery *))(*(_QWORD *)v81 + 16LL))(v81);
  }
  v82 = v88;
  if ( v88 )
  {
    v88 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v82 + 16LL))(v82);
  }
  return (unsigned int)PerMonitorComponents;
}
