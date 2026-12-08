/*
 * XREFs of ?RuntimeClassInitialize@CApplicationManager@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCApplicationManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??0CIAMGlobals@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppManagerWppInit@@@details@wil@@QEAA_NXZ
 *     ?_CloakRogueWindow@CApplicationManager@@AEAAXPEAUHWND__@@@Z
 *     ?_InitializeIAMSubcomponents@CApplicationManager@@AEAAJXZ
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ
 *     ?InitializePrivilegedOperationsForIam@@YAJPEAUIPrivilegedOperationsConsumer@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?s_CreateInstance@CIAMSpecialWindow@@SAJQEBUSPECIAL_WINDOW_INIT_DATA@@AEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _Init_thread_footer
 *     _Init_thread_header
 *     WppInitUm
 */

__int64 __fastcall CApplicationManager::RuntimeClassInitialize(CApplicationManager *this)
{
  CIAMGlobals *v2; // rax
  CCriticalFailureHandler *v3; // rcx
  RTL_SRWLOCK *v4; // rax
  signed int inited; // ebx
  char v6; // al
  const struct _GUID *v7; // rdx
  HWND v8; // rsi
  CApplicationManager *v9; // rcx
  CIAMGlobals *v10; // rax
  _QWORD v12[2]; // [rsp+30h] [rbp-20h] BYREF
  int v13; // [rsp+40h] [rbp-10h]
  CIAMGlobals *v14; // [rsp+88h] [rbp+38h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppManagerWppInit>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppManagerWppInit>::GetImpl'::`2'::impl) )
  {
    qword_18095BC78 = 0LL;
    WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_IAMLIB;
    WPP_GLOBAL_Control = (WPP_TRACE_CONTROL_BLOCK *)&WPP_MAIN_CB;
    WPP_MAIN_CB = 0LL;
    qword_18095BC80 = 1LL;
    WppInitUm();
  }
  v2 = (CIAMGlobals *)operator new(184LL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v2;
  if ( v2 )
  {
    v4 = (RTL_SRWLOCK *)CIAMGlobals::CIAMGlobals(v2);
  }
  else
  {
    v4 = 0LL;
  }
  CApplicationManagerUtility::g_pIAMGlobals = v4;
  inited = v4 == 0LL ? 0x8007000E : 0;
  LODWORD(v14) = inited;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v3, (int *)&v14);
    inited = (int)v14;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( inited >= 0 )
  {
    goto LABEL_13;
  }
  if ( inited != -2147024882 && inited != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(v3, (int *)&v14, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 4931);
    inited = (int)v14;
  }
  if ( inited >= 0 )
  {
LABEL_13:
    inited = InitializePrivilegedOperationsForIam((struct IPrivilegedOperationsConsumer *)(((unsigned __int64)this + 320) & -(__int64)(this != 0LL)));
    LODWORD(v14) = inited;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v3, (int *)&v14);
      inited = (int)v14;
      CRVPrivate::cfhImmersiveShellStartup = 1;
    }
    if ( inited < 0 && inited != -2147024882 && inited != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(v3, (int *)&v14, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 4934);
      inited = (int)v14;
    }
  }
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v3, (int *)&v14);
    inited = (int)v14;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( inited >= 0 )
  {
    goto LABEL_26;
  }
  if ( inited != -2147024882 && inited != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(v3, (int *)&v14, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 4937);
    inited = (int)v14;
  }
  if ( inited >= 0 )
  {
LABEL_26:
    inited = CObjectWithThreadUseDetection::InitApartmentId((CApplicationManager *)((char *)this + 392));
    LODWORD(v14) = inited;
  }
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v3, (int *)&v14);
    inited = (int)v14;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( inited >= 0 )
  {
    goto LABEL_34;
  }
  if ( inited != -2147024882 && inited != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(v3, (int *)&v14, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 4945);
    inited = (int)v14;
  }
  v6 = 0;
  if ( inited >= 0 )
  {
LABEL_34:
    v6 = 1;
  }
  if ( v6 )
  {
    v13 = 1;
    v12[0] = L"ApplicationManager_DesktopShellWindow";
    v12[1] = ((unsigned __int64)this + 200) & -(__int64)(this != 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 94);
    inited = CIAMSpecialWindow::s_CreateInstance((const struct SPECIAL_WINDOW_INIT_DATA *)v12, v7, (void **)this + 94);
    LODWORD(v14) = inited;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v3, (int *)&v14);
      inited = (int)v14;
      CRVPrivate::cfhImmersiveShellStartup = 1;
    }
    if ( inited >= 0 )
    {
      goto LABEL_43;
    }
    if ( inited != -2147024882 && inited != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(v3, (int *)&v14, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 4960);
      inited = (int)v14;
    }
    if ( inited >= 0 )
    {
LABEL_43:
      v8 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 94) + 24LL))(*((_QWORD *)this + 94));
      CApplicationManager::_CloakRogueWindow(v9, v8);
      v10 = (CIAMGlobals *)operator new(64LL, (const struct std::nothrow_t *)&std::nothrow);
      v14 = v10;
      if ( v10 )
      {
        *(_DWORD *)v10 = 1;
        *((_QWORD *)v10 + 1) = 0LL;
        *((_QWORD *)v10 + 2) = v8;
        *((_QWORD *)v10 + 3) = 0LL;
        *((_QWORD *)v10 + 4) = 0LL;
        *((_QWORD *)v10 + 5) = 0LL;
        *((_QWORD *)v10 + 6) = 0LL;
        *((_DWORD *)v10 + 14) = 0;
      }
      else
      {
        v10 = 0LL;
      }
      *((_QWORD *)this + 100) = v10;
      inited = v10 == 0LL ? 0x8007000E : 0;
      LODWORD(v14) = inited;
      if ( !CRVPrivate::cfhImmersiveShellStartup )
      {
        CCriticalFailureHandler::GetFakeFailure(v3, (int *)&v14);
        inited = (int)v14;
        CRVPrivate::cfhImmersiveShellStartup = 1;
      }
      if ( inited >= 0 )
      {
        goto LABEL_53;
      }
      if ( inited != -2147024882 && inited != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v3,
          (int *)&v14,
          L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
          4969);
        inited = (int)v14;
      }
      if ( inited >= 0 )
      {
LABEL_53:
        SetPropW(v8, L"AllowConsentToStealFocus", HANDLE_FLAG_INHERIT);
      }
    }
  }
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v3, (int *)&v14);
    inited = (int)v14;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( inited >= 0 )
  {
    goto LABEL_61;
  }
  if ( inited != -2147024882 && inited != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(v3, (int *)&v14, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 4979);
    inited = (int)v14;
  }
  if ( inited >= 0 )
  {
LABEL_61:
    inited = CApplicationManager::_InitializeIAMSubcomponents((IUnknown *)this);
    LODWORD(v14) = inited;
  }
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v3, (int *)&v14);
    inited = (int)v14;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( inited >= 0 )
  {
    goto LABEL_82;
  }
  if ( inited != -2147024882 && inited != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(v3, (int *)&v14, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 4985);
    inited = (int)v14;
  }
  if ( inited >= 0 )
  {
LABEL_82:
    if ( dword_1809603D0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 16LL) )
    {
      Init_thread_header(&dword_1809603D0);
      if ( dword_1809603D0 == -1 )
      {
        xmmword_18095C860 = *(_OWORD *)&SID_ImmersiveApplicationArrayService.Revision;
        xmmword_18095C840 = IID_IImmersiveApplicationManager;
        xmmword_18095C880 = (__int128)IID_IImmersiveApplicationNotificationService;
        xmmword_18095C850 = 0LL;
        xmmword_18095C870 = 0LL;
        xmmword_18095C890 = 0LL;
        xmmword_18095C8B0 = 0LL;
        xmmword_18095C8D0 = 0LL;
        xmmword_18095C8F0 = 0LL;
        xmmword_18095C910 = 0LL;
        xmmword_18095C930 = 0LL;
        xmmword_18095C950 = 0LL;
        xmmword_18095C8A0 = (__int128)IID_IRequestTrustedComponentForegroundControlInitialization;
        xmmword_18095C8C0 = (__int128)IID_IImmersiveApplicationVisibilityOverride;
        xmmword_18095C8E0 = (__int128)IID_IAppSwitchingTestability;
        xmmword_18095C900 = xmmword_18080FFC0;
        xmmword_18095C920 = xmmword_18080FFA0;
        xmmword_18095C940 = xmmword_18080FFB0;
        xmmword_18095C960 = (__int128)IID_IClassicWindowManager;
        qword_18095C970 = *((_QWORD *)this + 67);
        qword_18095C978 = 0LL;
        xmmword_18095C980 = (__int128)IID_IImmersiveSystemMode;
        qword_18095C990 = *((_QWORD *)this + 66);
        qword_18095C998 = 0LL;
        xmmword_18095C9A0 = (__int128)IID_IActiveZBand;
        qword_18095C9B0 = *((_QWORD *)this + 66);
        qword_18095C9B8 = 0LL;
        xmmword_18095C9C0 = *(_OWORD *)&SID_GlobalDesktopVisibilityService.Revision;
        qword_18095C9D0 = *((_QWORD *)this + 66);
        qword_18095C9D8 = 0LL;
        xmmword_18095C9E0 = (__int128)IID_IImmersiveCharmsWindowManager;
        qword_18095C9F0 = *((_QWORD *)this + 74);
        qword_18095C9F8 = 0LL;
        xmmword_18095CA00 = (__int128)IID_IAppViewManager;
        qword_18095CA10 = *((_QWORD *)this + 75);
        qword_18095CA18 = 0LL;
        xmmword_18095CA20 = (__int128)GUID_4b2a4af0_50dc_4266_b0ae_1d4013d069b7;
        qword_18095CA30 = *((_QWORD *)this + 75);
        qword_18095CA38 = 0LL;
        xmmword_18095CA40 = (__int128)IID_IRealmActivationHistory;
        qword_18095CA50 = *((_QWORD *)this + 65);
        qword_18095CA58 = 0LL;
        xmmword_18095CA60 = (__int128)GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e;
        qword_18095CA70 = *((_QWORD *)this + 77);
        qword_18095CA78 = 0LL;
        xmmword_18095CA80 = (__int128)GUID_6fdc29fe_42bd_4dc0_b783_b7854dcba425;
        qword_18095CA90 = *((_QWORD *)this + 68);
        qword_18095CA98 = 0LL;
        Init_thread_footer(&dword_1809603D0);
      }
    }
    inited = CImmersiveShellComponent::RegisterServiceInformation(
               (CApplicationManager *)((char *)this + 88),
               (__int64)&xmmword_18095C840,
               0x13uLL);
    LODWORD(v14) = inited;
  }
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v3, (int *)&v14);
    inited = (int)v14;
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( inited < 0 && inited != -2147024882 && inited != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(v3, (int *)&v14, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 5014);
    return (unsigned int)v14;
  }
  return (unsigned int)inited;
}
