/*
 * XREFs of ?_InitializeIAMSubcomponents@CApplicationManager@@AEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationManager@@QEAAJXZ
 * Callees:
 *     ??$MakeAndInitialize@VCCharmsWindowManager@@UICharmWindowManagerInternal@@AEAPEAUIImmersiveApplicationTransitionHelper@@@Details@WRL@Microsoft@@YAJPEAPEAUICharmWindowManagerInternal@@AEAPEAUIImmersiveApplicationTransitionHelper@@@Z
 *     ??$MakeAndInitialize@VFrameFactory@@UIApplicationFrameFactory@@PEAUIPrivilegedPresentationOperations@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationFrameFactory@@$$QEAPEAUIPrivilegedPresentationOperations@@@Z
 *     ??0CImmersiveApplicationTransitionHelper@@QEAA@XZ
 *     ??0CRealmActivationHistory@@QEAA@PEAUIImmersiveApplicationManagerInternal@@@Z
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CApplicationFrameService_CreateInstance@@YAJPEAUIImmersiveApplicationManagerInternal@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?s_CreateInstance@CAppViewManager@@SAJPEAUIImmersiveApplicationManagerInternal@@AEBU_GUID@@PEAPEAX@Z
 *     ?s_CreateInstance@CClassicWindowManager@@SAJPEAUIImmersiveSystemModeInternal@@AEBU_GUID@@PEAPEAX@Z
 *     ?s_CreateInstance@CFallbackWindow@@SAJAEBU_GUID@@PEAPEAX@Z
 *     ?s_CreateInstance@CImmersiveMode@@SAJAEBU_GUID@@PEAPEAX@Z
 *     ?s_CreateInstance@CImmersiveWindowManager@@SAJPEAUIIAMServiceProvider@@AEBU_GUID@@PEAPEAX@Z
 *     ?s_CreateInstance@CRotationManagerSync@@SAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationManager::_InitializeIAMSubcomponents(IUnknown *punkSite)
{
  IUnknown *v2; // rbx
  const struct _GUID *v3; // rdx
  __int64 v4; // rcx
  CCriticalFailureHandler *v5; // rcx
  int Instance; // edi
  CCriticalFailureHandler *v7; // rcx
  CCriticalFailureHandler *v8; // rcx
  const struct _GUID *v9; // rcx
  CCriticalFailureHandler *v10; // rcx
  CCriticalFailureHandler *v11; // rcx
  IUnknown **v12; // rbx
  const struct _GUID *v13; // rcx
  CCriticalFailureHandler *v14; // rcx
  CCriticalFailureHandler *v15; // rcx
  const struct _GUID *v16; // rdx
  CCriticalFailureHandler *v17; // rcx
  CCriticalFailureHandler *v18; // rcx
  const struct _GUID *v19; // rcx
  CCriticalFailureHandler *v20; // rcx
  void *v21; // rax
  CImmersiveApplicationTransitionHelper *v22; // rbx
  CCriticalFailureHandler *v23; // rcx
  CCriticalFailureHandler *v24; // rcx
  CCriticalFailureHandler *v25; // rcx
  const struct _GUID *v26; // rdx
  CCriticalFailureHandler *v27; // rcx
  CRealmActivationHistory *v28; // rax
  CRealmActivationHistory *v29; // rax
  CRealmActivationHistory *v30; // rbx
  const struct _GUID *v31; // rdx
  void *v32; // rcx
  void *lpVtbl; // [rsp+70h] [rbp+40h] BYREF
  void *v35; // [rsp+78h] [rbp+48h] BYREF
  __int64 (__fastcall ***v36)(_QWORD, GUID *, IUnknown *); // [rsp+80h] [rbp+50h] BYREF

  v2 = punkSite + 72;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite[72]);
  Instance = CEnumerableObjectCollection::CreateInstance(v4, v3, (void **)&v2->lpVtbl);
  LODWORD(lpVtbl) = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v5, (int *)&lpVtbl);
    CRVPrivate::cfhImmersiveShellStartup = 1;
    Instance = (int)lpVtbl;
  }
  if ( Instance >= 0 )
  {
    goto LABEL_8;
  }
  if ( Instance != -2147024882 && Instance != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(
      v5,
      (int *)&lpVtbl,
      L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
      5024);
    Instance = (int)lpVtbl;
  }
  if ( Instance >= 0 )
  {
LABEL_8:
    v35 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    Instance = CImmersiveWindowManager::s_CreateInstance(
                 (struct IIAMServiceProvider *)((unsigned __int64)&punkSite[24] & -(__int64)(punkSite != 0LL)),
                 (const struct _GUID *)&punkSite[24],
                 &v35);
    LODWORD(lpVtbl) = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v7, (int *)&lpVtbl);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = (int)lpVtbl;
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v7,
          (int *)&lpVtbl,
          L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
          5030);
        Instance = (int)lpVtbl;
      }
      if ( Instance < 0 )
      {
        goto LABEL_120;
      }
    }
    Instance = (*((__int64 (__fastcall **)(IUnknownVtbl *, void *))v2->lpVtbl->QueryInterface + 5))(v2->lpVtbl, v35);
    LODWORD(lpVtbl) = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v8, (int *)&lpVtbl);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = (int)lpVtbl;
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v8,
          (int *)&lpVtbl,
          L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
          5033);
        Instance = (int)lpVtbl;
      }
      if ( Instance < 0 )
      {
        goto LABEL_120;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite[71]);
    Instance = CFallbackWindow::s_CreateInstance(v9, (void **)&punkSite[71].lpVtbl);
    LODWORD(lpVtbl) = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v10, (int *)&lpVtbl);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = (int)lpVtbl;
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v10,
          (int *)&lpVtbl,
          L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
          5040);
        Instance = (int)lpVtbl;
      }
      if ( Instance < 0 )
      {
        goto LABEL_120;
      }
    }
    Instance = IUnknown_SetSite((IUnknown *)punkSite[71].lpVtbl, punkSite);
    LODWORD(lpVtbl) = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v11, (int *)&lpVtbl);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = (int)lpVtbl;
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v11,
          (int *)&lpVtbl,
          L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
          5043);
        Instance = (int)lpVtbl;
      }
      if ( Instance < 0 )
      {
        goto LABEL_120;
      }
    }
    v12 = (IUnknown **)&punkSite[66];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite[66]);
    Instance = CImmersiveMode::s_CreateInstance(v13, (void **)&punkSite[66].lpVtbl);
    LODWORD(lpVtbl) = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v14, (int *)&lpVtbl);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = (int)lpVtbl;
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v14,
          (int *)&lpVtbl,
          L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
          5051);
        Instance = (int)lpVtbl;
      }
      if ( Instance < 0 )
      {
        goto LABEL_120;
      }
    }
    Instance = IUnknown_SetSite(*v12, punkSite);
    LODWORD(lpVtbl) = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v15, (int *)&lpVtbl);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = (int)lpVtbl;
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v15,
          (int *)&lpVtbl,
          L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
          5054);
        Instance = (int)lpVtbl;
      }
      if ( Instance < 0 )
      {
        goto LABEL_120;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite[67]);
    Instance = CClassicWindowManager::s_CreateInstance(
                 (struct IImmersiveSystemModeInternal *)*v12,
                 v16,
                 (void **)&punkSite[67].lpVtbl);
    LODWORD(lpVtbl) = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v17, (int *)&lpVtbl);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = (int)lpVtbl;
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v17,
          (int *)&lpVtbl,
          L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
          5062);
        Instance = (int)lpVtbl;
      }
      if ( Instance < 0 )
      {
        goto LABEL_120;
      }
    }
    Instance = IUnknown_SetSite((IUnknown *)punkSite[67].lpVtbl, punkSite);
    LODWORD(lpVtbl) = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v18, (int *)&lpVtbl);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = (int)lpVtbl;
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v18,
          (int *)&lpVtbl,
          L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
          5065);
        Instance = (int)lpVtbl;
      }
      if ( Instance < 0 )
      {
        goto LABEL_120;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite[68]);
    Instance = CRotationManagerSync::s_CreateInstance(v19, (void **)&punkSite[68].lpVtbl);
    LODWORD(lpVtbl) = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v20, (int *)&lpVtbl);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = (int)lpVtbl;
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v20,
          (int *)&lpVtbl,
          L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
          5073);
        Instance = (int)lpVtbl;
      }
      if ( Instance < 0 )
      {
        goto LABEL_120;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite[69]);
    punkSite[69].lpVtbl = 0LL;
    v21 = operator new(104LL, (const struct std::nothrow_t *)&std::nothrow);
    lpVtbl = v21;
    v22 = 0LL;
    if ( v21 )
    {
      v22 = CImmersiveApplicationTransitionHelper::CImmersiveApplicationTransitionHelper((CImmersiveApplicationTransitionHelper *)v21);
      lpVtbl = 0LL;
    }
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&lpVtbl);
    if ( v22 )
    {
      Instance = (**(__int64 (__fastcall ***)(CImmersiveApplicationTransitionHelper *, GUID *, IUnknown *))v22)(
                   v22,
                   &GUID_e4c1a137_9674_4fb6_8dd2_ce9400c0ffee,
                   punkSite + 69);
    }
    else
    {
      Instance = -2147024882;
    }
    if ( v22 )
    {
      (*(void (__fastcall **)(CImmersiveApplicationTransitionHelper *))(*(_QWORD *)v22 + 16LL))(v22);
    }
    LODWORD(lpVtbl) = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v23, (int *)&lpVtbl);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = (int)lpVtbl;
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v23,
          (int *)&lpVtbl,
          L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
          5083);
        Instance = (int)lpVtbl;
      }
      if ( Instance < 0 )
      {
        goto LABEL_120;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite[74]);
    lpVtbl = punkSite[69].lpVtbl;
    punkSite[74].lpVtbl = 0LL;
    v36 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    Instance = Microsoft::WRL::Details::MakeAndInitialize<CCharmsWindowManager,ICharmWindowManagerInternal,IImmersiveApplicationTransitionHelper * &>(
                 &v36,
                 (__int64 *)&lpVtbl);
    if ( Instance >= 0 )
    {
      Instance = (**v36)(v36, &GUID_abda261c_6cda_4269_9160_4a16fbc0ffee, punkSite + 74);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    LODWORD(lpVtbl) = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v24, (int *)&lpVtbl);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = (int)lpVtbl;
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v24,
          (int *)&lpVtbl,
          L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
          5090);
        Instance = (int)lpVtbl;
      }
      if ( Instance < 0 )
      {
        goto LABEL_120;
      }
    }
    Instance = IUnknown_SetSite((IUnknown *)punkSite[74].lpVtbl, punkSite);
    LODWORD(lpVtbl) = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v25, (int *)&lpVtbl);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = (int)lpVtbl;
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v25,
          (int *)&lpVtbl,
          L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
          5093);
        Instance = (int)lpVtbl;
      }
      if ( Instance < 0 )
      {
        goto LABEL_120;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite[75]);
    Instance = CAppViewManager::s_CreateInstance(
                 (struct IImmersiveApplicationManagerInternal *)((unsigned __int64)&punkSite[30] & -(__int64)(punkSite != 0LL)),
                 v26,
                 (void **)&punkSite[75].lpVtbl);
    LODWORD(lpVtbl) = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v27, (int *)&lpVtbl);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = (int)lpVtbl;
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v27,
          (int *)&lpVtbl,
          L"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
          5101);
        Instance = (int)lpVtbl;
      }
      if ( Instance < 0 )
      {
        goto LABEL_120;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite[65]);
    punkSite[65].lpVtbl = 0LL;
    v28 = (CRealmActivationHistory *)operator new(408LL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v28 )
    {
      v29 = CRealmActivationHistory::CRealmActivationHistory(
              v28,
              (struct IImmersiveApplicationManagerInternal *)((unsigned __int64)&punkSite[30] & -(__int64)(punkSite != 0LL)));
      v30 = v29;
      if ( v29 )
      {
        Instance = (**(__int64 (__fastcall ***)(CRealmActivationHistory *, GUID *, IUnknown *))v29)(
                     v29,
                     &GUID_a98c0472_db38_4f6d_ba6f_6bf60514f600,
                     punkSite + 65);
LABEL_113:
        if ( v30 )
        {
          (*(void (__fastcall **)(CRealmActivationHistory *))(*(_QWORD *)v30 + 16LL))(v30);
        }
        if ( Instance >= 0 )
        {
          Instance = IUnknown_SetSite((IUnknown *)punkSite[65].lpVtbl, punkSite);
          if ( Instance >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite[76]);
            Instance = CApplicationFrameService_CreateInstance(
                         (struct IImmersiveApplicationManagerInternal *)((unsigned __int64)&punkSite[30] & -(__int64)(punkSite != 0LL)),
                         v31,
                         (Microsoft::WRL::Details **)&punkSite[76]);
            if ( Instance >= 0 )
            {
              Instance = IUnknown_SetSite((IUnknown *)punkSite[76].lpVtbl, punkSite);
              if ( Instance >= 0 )
              {
                lpVtbl = CApplicationManagerUtility::g_pIAMGlobals[17].Ptr;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite[77]);
                Instance = Microsoft::WRL::Details::MakeAndInitialize<FrameFactory,IApplicationFrameFactory,IPrivilegedPresentationOperations *>(
                             &punkSite[77].lpVtbl,
                             (struct IPrivilegedPresentationOperations **)&lpVtbl);
              }
            }
          }
        }
LABEL_120:
        v32 = v35;
        if ( v35 )
        {
          v35 = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v32 + 16LL))(v32);
        }
        return (unsigned int)Instance;
      }
    }
    else
    {
      v30 = 0LL;
    }
    Instance = -2147024882;
    goto LABEL_113;
  }
  return (unsigned int)Instance;
}
