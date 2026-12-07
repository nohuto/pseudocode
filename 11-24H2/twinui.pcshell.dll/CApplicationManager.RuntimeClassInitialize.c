/*
 * XREFs of ?RuntimeClassInitialize@CApplicationManager@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCApplicationManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCIAMSpecialWindow@@V1@AEBQEBUSPECIAL_WINDOW_INIT_DATA@@@Details@WRL@Microsoft@@YAJPEAPEAVCIAMSpecialWindow@@AEBQEBUSPECIAL_WINDOW_INIT_DATA@@@Z
 *     ??0CIAMGlobals@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_InitializeIAMSubcomponents@CApplicationManager@@AEAAJXZ
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ
 *     ?InitializePrivilegedOperationsForIam@@YAJPEAUIPrivilegedOperationsConsumer@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _Init_thread_footer
 *     _Init_thread_header
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationManager::RuntimeClassInitialize(CApplicationManager *this)
{
  CIAMSpecialWindowBase *v2; // rax
  CCriticalFailureHandler *v3; // rcx
  RTL_SRWLOCK *v4; // rax
  signed int inited; // ebx
  char v6; // al
  HWND v7; // rsi
  CIAMSpecialWindowBase *v8; // rax
  _QWORD v10[2]; // [rsp+30h] [rbp-20h] BYREF
  int v11; // [rsp+40h] [rbp-10h]
  CIAMSpecialWindowBase *v12; // [rsp+88h] [rbp+38h] BYREF
  const struct SPECIAL_WINDOW_INIT_DATA *v13; // [rsp+90h] [rbp+40h] BYREF

  v2 = (CIAMSpecialWindowBase *)operator new(184LL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v2;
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
  LODWORD(v12) = inited;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v3, (int *)&v12);
    CRVPrivate::cfhImmersiveShellStartup = 1;
    inited = (int)v12;
  }
  if ( inited >= 0 )
  {
    goto LABEL_11;
  }
  if ( inited != -2147024882 && inited != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(v3, (int *)&v12, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 4923);
    inited = (int)v12;
  }
  if ( inited >= 0 )
  {
LABEL_11:
    inited = InitializePrivilegedOperationsForIam((struct IPrivilegedOperationsConsumer *)(((unsigned __int64)this + 320) & -(__int64)(this != 0LL)));
    LODWORD(v12) = inited;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v3, (int *)&v12);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      inited = (int)v12;
    }
    if ( inited < 0 && inited != -2147024882 && inited != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(v3, (int *)&v12, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 4926);
      inited = (int)v12;
    }
  }
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v3, (int *)&v12);
    CRVPrivate::cfhImmersiveShellStartup = 1;
    inited = (int)v12;
  }
  if ( inited >= 0 )
  {
    goto LABEL_24;
  }
  if ( inited != -2147024882 && inited != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(v3, (int *)&v12, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 4929);
    inited = (int)v12;
  }
  if ( inited >= 0 )
  {
LABEL_24:
    inited = CObjectWithThreadUseDetection::InitApartmentId((CApplicationManager *)((char *)this + 392));
    LODWORD(v12) = inited;
  }
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v3, (int *)&v12);
    CRVPrivate::cfhImmersiveShellStartup = 1;
    inited = (int)v12;
  }
  if ( inited >= 0 )
  {
    goto LABEL_32;
  }
  if ( inited != -2147024882 && inited != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(v3, (int *)&v12, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 4937);
    inited = (int)v12;
  }
  v6 = 0;
  if ( inited >= 0 )
  {
LABEL_32:
    v6 = 1;
  }
  if ( v6 )
  {
    v10[0] = L"ApplicationManager_DesktopShellWindow";
    v10[1] = ((unsigned __int64)this + 200) & -(__int64)(this != 0LL);
    v11 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 94);
    v13 = (const struct SPECIAL_WINDOW_INIT_DATA *)v10;
    *((_QWORD *)this + 94) = 0LL;
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    inited = Microsoft::WRL::Details::MakeAndInitialize<CIAMSpecialWindow,CIAMSpecialWindow,SPECIAL_WINDOW_INIT_DATA const * const &>(
               &v12,
               &v13);
    if ( inited >= 0 )
    {
      inited = (**(__int64 (__fastcall ***)(CIAMSpecialWindowBase *, GUID *, char *))v12)(
                 v12,
                 &GUID_fdcff85f_e2e4_4465_a2c5_810d6ec0ffee,
                 (char *)this + 752);
    }
    v3 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(CCriticalFailureHandler *))(*(_QWORD *)v3 + 16LL))(v3);
    }
    LODWORD(v12) = inited;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v3, (int *)&v12);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      inited = (int)v12;
    }
    if ( inited >= 0 )
    {
      goto LABEL_45;
    }
    if ( inited != -2147024882 && inited != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(v3, (int *)&v12, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 4952);
      inited = (int)v12;
    }
    if ( inited >= 0 )
    {
LABEL_45:
      v7 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 94) + 24LL))(*((_QWORD *)this + 94));
      (*(void (__fastcall **)(PVOID, HWND, __int64))(*(_QWORD *)CApplicationManagerUtility::g_pIAMGlobals[17].Ptr + 24LL))(
        CApplicationManagerUtility::g_pIAMGlobals[17].Ptr,
        v7,
        1LL);
      v8 = (CIAMSpecialWindowBase *)operator new(64LL, (const struct std::nothrow_t *)&std::nothrow);
      v12 = v8;
      if ( v8 )
      {
        *(_DWORD *)v8 = 1;
        *((_QWORD *)v8 + 1) = 0LL;
        *((_QWORD *)v8 + 2) = v7;
        *((_QWORD *)v8 + 3) = 0LL;
        *((_QWORD *)v8 + 4) = 0LL;
        *((_QWORD *)v8 + 5) = 0LL;
        *((_QWORD *)v8 + 6) = 0LL;
        *((_DWORD *)v8 + 14) = 0;
      }
      else
      {
        v8 = 0LL;
      }
      *((_QWORD *)this + 100) = v8;
      inited = v8 == 0LL ? 0x8007000E : 0;
      LODWORD(v12) = inited;
      if ( !CRVPrivate::cfhImmersiveShellStartup )
      {
        CCriticalFailureHandler::GetFakeFailure(v3, (int *)&v12);
        CRVPrivate::cfhImmersiveShellStartup = 1;
        inited = (int)v12;
      }
      if ( inited >= 0 )
      {
        goto LABEL_55;
      }
      if ( inited != -2147024882 && inited != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v3,
          (int *)&v12,
          L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
          4961);
        inited = (int)v12;
      }
      if ( inited >= 0 )
      {
LABEL_55:
        SetPropW(v7, L"AllowConsentToStealFocus", HANDLE_FLAG_INHERIT);
      }
    }
  }
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v3, (int *)&v12);
    CRVPrivate::cfhImmersiveShellStartup = 1;
    inited = (int)v12;
  }
  if ( inited >= 0 )
  {
    goto LABEL_63;
  }
  if ( inited != -2147024882 && inited != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(v3, (int *)&v12, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 4971);
    inited = (int)v12;
  }
  if ( inited >= 0 )
  {
LABEL_63:
    inited = CApplicationManager::_InitializeIAMSubcomponents((IUnknown *)this);
    LODWORD(v12) = inited;
  }
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v3, (int *)&v12);
    CRVPrivate::cfhImmersiveShellStartup = 1;
    inited = (int)v12;
  }
  if ( inited >= 0 )
  {
    goto LABEL_84;
  }
  if ( inited != -2147024882 && inited != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(v3, (int *)&v12, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 4977);
    inited = (int)v12;
  }
  if ( inited >= 0 )
  {
LABEL_84:
    if ( dword_18094A080 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 16LL) )
    {
      Init_thread_header(&dword_18094A080);
      if ( dword_18094A080 == -1 )
      {
        xmmword_180945B70 = IID_IImmersiveApplicationManager;
        xmmword_180945B80 = 0LL;
        xmmword_180945B90 = *(_OWORD *)&SID_ImmersiveApplicationArrayService.Revision;
        xmmword_180945BA0 = 0LL;
        xmmword_180945BB0 = (__int128)IID_IImmersiveApplicationNotificationService;
        xmmword_180945BC0 = 0LL;
        xmmword_180945BD0 = (__int128)IID_IRequestTrustedComponentForegroundControlInitialization;
        xmmword_180945BE0 = 0LL;
        xmmword_180945BF0 = (__int128)IID_IImmersiveApplicationVisibilityOverride;
        xmmword_180945C00 = 0LL;
        xmmword_180945C10 = (__int128)IID_IAppSwitchingTestability;
        xmmword_180945C20 = 0LL;
        xmmword_180945C30 = xmmword_1807E36C0;
        xmmword_180945C40 = 0LL;
        xmmword_180945C50 = xmmword_1807E3700;
        xmmword_180945C60 = 0LL;
        xmmword_180945C70 = xmmword_1807E3710;
        xmmword_180945C80 = 0LL;
        xmmword_180945C90 = (__int128)IID_IClassicWindowManager;
        qword_180945CA0 = *((_QWORD *)this + 67);
        qword_180945CA8 = 0LL;
        xmmword_180945CB0 = (__int128)IID_IImmersiveSystemMode;
        qword_180945CC0 = *((_QWORD *)this + 66);
        qword_180945CC8 = 0LL;
        xmmword_180945CD0 = (__int128)IID_IActiveZBand;
        qword_180945CE0 = *((_QWORD *)this + 66);
        qword_180945CE8 = 0LL;
        xmmword_180945CF0 = *(_OWORD *)&SID_GlobalDesktopVisibilityService.Revision;
        qword_180945D00 = *((_QWORD *)this + 66);
        qword_180945D08 = 0LL;
        xmmword_180945D10 = (__int128)IID_IImmersiveCharmsWindowManager;
        qword_180945D20 = *((_QWORD *)this + 74);
        qword_180945D28 = 0LL;
        xmmword_180945D30 = (__int128)IID_IAppViewManager;
        qword_180945D40 = *((_QWORD *)this + 75);
        qword_180945D48 = 0LL;
        xmmword_180945D50 = (__int128)GUID_4b2a4af0_50dc_4266_b0ae_1d4013d069b7;
        qword_180945D60 = *((_QWORD *)this + 75);
        qword_180945D68 = 0LL;
        xmmword_180945D70 = (__int128)IID_IRealmActivationHistory;
        qword_180945D80 = *((_QWORD *)this + 65);
        qword_180945D88 = 0LL;
        xmmword_180945D90 = (__int128)GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e;
        qword_180945DA0 = *((_QWORD *)this + 77);
        qword_180945DA8 = 0LL;
        xmmword_180945DB0 = (__int128)GUID_6fdc29fe_42bd_4dc0_b783_b7854dcba425;
        qword_180945DC0 = *((_QWORD *)this + 68);
        qword_180945DC8 = 0LL;
        Init_thread_footer(&dword_18094A080);
      }
    }
    inited = CImmersiveShellComponent::RegisterServiceInformation(
               (CApplicationManager *)((char *)this + 88),
               (__int64)&xmmword_180945B70,
               0x13uLL);
    LODWORD(v12) = inited;
  }
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v3, (int *)&v12);
    CRVPrivate::cfhImmersiveShellStartup = 1;
    inited = (int)v12;
  }
  if ( inited < 0 && inited != -2147024882 && inited != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(v3, (int *)&v12, L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp", 5006);
    return (unsigned int)v12;
  }
  return (unsigned int)inited;
}
