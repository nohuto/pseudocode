/*
 * XREFs of ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$wnf_query_nothrow@W4_TABLETMODESTATE@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4_TABLETMODESTATE@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?CreatePersistence@CVirtualDesktopComponent@@AEAAJPEAUIVirtualDesktopRegistryHelpers@@PEAPEAUIVirtualDesktopPersistence@@@Z
 *     ?CVirtualDesktopCollection_CreateInstance@@YAJPEAUIVirtualDesktopFactory@@PEAUIVirtualDesktopPersistence@@_NAEBU_GUID@@PEAPEAX@Z
 *     ?CVirtualDesktopDefaultForegroundHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?CVirtualDesktopFactory_CreateInstance@@YAJPEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z
 *     ?CVirtualDesktopForegroundPolicy_CreateInstance@@YAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopDefaultForegroundHandler@@AEBU_GUID@@PEAPEAX@Z
 *     ?CVirtualDesktopHotkeyHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z
 *     ?CVirtualDesktopLock_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?CVirtualDesktopManager_CreateInstance@@YAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopNotification@@PEAUIVirtualDesktopForegroundPolicy@@PEAUIVirtualDesktopPersistence@@PEAUIUnknown@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z
 *     ?CVirtualDesktopNotifications_CreateInstance@@YAJKPEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z
 *     ?CVirtualDesktopVisibilityPolicy_CreateInstance@@YAJPEAUIVirtualDesktopNotification@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?VirtualDesktopAcessibility_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopNotificationServicePrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z
 *     ?VirtualDesktopAnimationSyncNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z
 *     ?VirtualDesktopGestureHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@AEBU_GUID@@PEAPEAX@Z
 *     ?VirtualDesktopPinnedAppsHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopRegistryHelpers@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIUnknown@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z
 *     ?VirtualDesktopRegistryHelpers_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?VirtualDesktopsApi_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopWindowMoveManager@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z
 *     ?VirtualDesktopTabletModePolicy_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z
 *     ?VirtualDesktopWindowMoveManager_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopPinnedAppsPrivate@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Mirror_IsThreadRTL
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CVirtualDesktopComponent::RuntimeClassInitialize(CVirtualDesktopComponent *this)
{
  void **v2; // r15
  const struct _GUID *v3; // rcx
  CCriticalFailureHandler *v4; // rcx
  int Instance; // ebx
  int UniqueContext; // r12d
  __int64 *v7; // rax
  const struct _GUID *v8; // r8
  CCriticalFailureHandler *v9; // rcx
  struct IVirtualDesktopNotification *v10; // rcx
  const struct _GUID *v11; // rdx
  CCriticalFailureHandler *v12; // rcx
  const struct _GUID *v13; // r8
  CCriticalFailureHandler *v14; // rcx
  __int64 v15; // rdx
  struct IVirtualDesktopRegistryHelpers **v16; // r13
  const struct _GUID *v17; // rcx
  CCriticalFailureHandler *v18; // rcx
  CVirtualDesktopComponent *v19; // rcx
  CCriticalFailureHandler *v20; // rcx
  int IsThreadRTL; // eax
  const struct _GUID *v22; // r9
  CCriticalFailureHandler *v23; // rcx
  const struct _GUID *v24; // rcx
  CCriticalFailureHandler *v25; // rcx
  __int64 v26; // rdx
  const struct _GUID *v27; // r9
  CCriticalFailureHandler *v28; // rcx
  __int64 *v29; // r14
  CCriticalFailureHandler *v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // r9
  CCriticalFailureHandler *v33; // rcx
  CCriticalFailureHandler *v34; // rcx
  const struct _GUID *v35; // rdx
  CCriticalFailureHandler *v36; // rcx
  CCriticalFailureHandler *v37; // rcx
  __int64 v38; // rcx
  CCriticalFailureHandler *v39; // rcx
  const struct _GUID *v40; // r8
  unsigned int v41; // r12d
  __int64 v42; // rcx
  CCriticalFailureHandler *v43; // rcx
  struct IVirtualDesktopNotification *v44; // rbx
  __int64 (__fastcall *v45)(struct IVirtualDesktopNotification *, GUID *, char *); // rdi
  CCriticalFailureHandler *v46; // rcx
  CCriticalFailureHandler *v47; // rcx
  const struct _GUID *v48; // rdx
  CCriticalFailureHandler *v49; // rcx
  struct IVirtualDesktopPinnedAppsPrivate **v50; // r12
  struct IUnknown *v51; // r9
  CCriticalFailureHandler *v52; // rcx
  struct IVirtualDesktopDefaultForegroundHandler *v53; // rcx
  struct IVirtualDesktopCollection *v54; // rcx
  struct IVirtualDesktopPersistence *v55; // rcx
  struct IVirtualDesktopFactory *v56; // rcx
  struct IVirtualDesktopVisibilityPolicy *v57; // rcx
  struct IVirtualDesktopNotification *v58; // rcx
  CCriticalFailureHandler *v59; // rcx
  __int64 *v60; // r13
  CCriticalFailureHandler *v61; // rcx
  char IsEnabled; // al
  CCriticalFailureHandler *v63; // rcx
  unsigned int v64; // esi
  struct _GUID *v66; // [rsp+28h] [rbp-E0h]
  struct _GUID *v67; // [rsp+30h] [rbp-D8h]
  struct _GUID *v68; // [rsp+30h] [rbp-D8h]
  struct _GUID *v69; // [rsp+30h] [rbp-D8h]
  const struct _GUID *v70; // [rsp+40h] [rbp-C8h]
  int v71[2]; // [rsp+58h] [rbp-B0h] BYREF
  struct IVirtualDesktopCollection *v72; // [rsp+60h] [rbp-A8h] BYREF
  struct IVirtualDesktopPersistence *v73; // [rsp+68h] [rbp-A0h] BYREF
  struct IVirtualDesktopFactory *v74; // [rsp+70h] [rbp-98h] BYREF
  __int64 v75; // [rsp+78h] [rbp-90h] BYREF
  struct IVirtualDesktopDefaultForegroundHandler *v76; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v77; // [rsp+88h] [rbp-80h] BYREF
  struct IVirtualDesktopVisibilityPolicy *v78; // [rsp+90h] [rbp-78h] BYREF
  struct IVirtualDesktopNotification *v79; // [rsp+98h] [rbp-70h] BYREF
  __int64 *v80; // [rsp+A0h] [rbp-68h]
  __int64 *v81; // [rsp+A8h] [rbp-60h]
  __int64 *v82; // [rsp+B0h] [rbp-58h]
  struct IVirtualDesktopPinnedAppsPrivate **v83; // [rsp+B8h] [rbp-50h]
  __int128 v84; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v85; // [rsp+D8h] [rbp-30h]
  __int64 v86; // [rsp+E0h] [rbp-28h]
  __int128 v87; // [rsp+E8h] [rbp-20h]
  __int64 v88; // [rsp+F8h] [rbp-10h]
  __int64 v89; // [rsp+100h] [rbp-8h]
  __int128 v90; // [rsp+108h] [rbp+0h]
  struct IVirtualDesktopNotification *v91; // [rsp+118h] [rbp+10h]
  __int64 v92; // [rsp+120h] [rbp+18h]
  GUID v93; // [rsp+128h] [rbp+20h]
  __int64 v94; // [rsp+138h] [rbp+30h]
  __int64 v95; // [rsp+140h] [rbp+38h]
  __int128 v96; // [rsp+148h] [rbp+40h]
  __int64 v97; // [rsp+158h] [rbp+50h]
  __int64 v98; // [rsp+160h] [rbp+58h]
  GUID v99; // [rsp+168h] [rbp+60h]
  __int64 v100; // [rsp+178h] [rbp+70h]
  __int64 v101; // [rsp+180h] [rbp+78h]
  GUID v102; // [rsp+188h] [rbp+80h]
  struct IVirtualDesktopPinnedAppsPrivate *v103; // [rsp+198h] [rbp+90h]
  __int64 v104; // [rsp+1A0h] [rbp+98h]
  __int128 v105; // [rsp+1A8h] [rbp+A0h]
  struct IVirtualDesktopPinnedAppsPrivate *v106; // [rsp+1B8h] [rbp+B0h]
  __int64 v107; // [rsp+1C0h] [rbp+B8h]
  __int128 v108; // [rsp+1C8h] [rbp+C0h]
  __int64 v109; // [rsp+1D8h] [rbp+D0h]
  __int64 v110; // [rsp+1E0h] [rbp+D8h]
  wil::details::in1diag3 *retaddr; // [rsp+220h] [rbp+118h]

  v2 = (void **)((char *)this + 144);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  Instance = CVirtualDesktopLock_CreateInstance(v3, v2);
  v71[0] = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v4, v71);
    CRVPrivate::cfhImmersiveShellStartup = 1;
    Instance = v71[0];
  }
  if ( Instance < 0 )
  {
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v4,
        v71,
        L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        66);
      Instance = v71[0];
    }
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        66LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        (const char *)(unsigned int)Instance);
      return (unsigned int)Instance;
    }
  }
  UniqueContext = SHTaskPoolGetUniqueContext(v4);
  v79 = 0LL;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)&v79);
  Instance = CVirtualDesktopNotifications_CreateInstance(
               UniqueContext,
               (struct IVirtualDesktopLock *)*v2,
               v8,
               (void **)v7);
  v71[0] = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v9, v71);
    CRVPrivate::cfhImmersiveShellStartup = 1;
    Instance = v71[0];
  }
  if ( Instance < 0 )
  {
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v9,
        v71,
        L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        72);
      Instance = v71[0];
    }
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        72LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        (const char *)(unsigned int)Instance);
      v10 = v79;
      if ( v79 )
      {
        v79 = 0LL;
        (*(void (__fastcall **)(struct IVirtualDesktopNotification *))(*(_QWORD *)v10 + 16LL))(v10);
      }
      return (unsigned int)Instance;
    }
  }
  v78 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v78);
  Instance = CVirtualDesktopVisibilityPolicy_CreateInstance(v79, v11, (void **)&v78);
  v71[0] = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v12, v71);
    CRVPrivate::cfhImmersiveShellStartup = 1;
    Instance = v71[0];
  }
  if ( Instance < 0 )
  {
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v12,
        v71,
        L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        76);
      Instance = v71[0];
    }
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        76LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        (const char *)(unsigned int)Instance);
LABEL_215:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v78);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v79);
      return (unsigned int)Instance;
    }
  }
  v74 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
  Instance = CVirtualDesktopFactory_CreateInstance(v78, (struct IVirtualDesktopLock *)*v2, v13, (void **)&v74);
  v71[0] = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v14, v71);
    CRVPrivate::cfhImmersiveShellStartup = 1;
    Instance = v71[0];
  }
  if ( Instance < 0 )
  {
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v14,
        v71,
        L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        80);
      Instance = v71[0];
    }
    if ( Instance < 0 )
    {
      v15 = 80LL;
LABEL_35:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        (const char *)(unsigned int)Instance);
LABEL_36:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
      goto LABEL_215;
    }
  }
  v16 = (struct IVirtualDesktopRegistryHelpers **)((char *)this + 240);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 30);
  Instance = VirtualDesktopRegistryHelpers_CreateInstance(v17, (void **)this + 30);
  v71[0] = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v18, v71);
    CRVPrivate::cfhImmersiveShellStartup = 1;
    Instance = v71[0];
  }
  if ( Instance < 0 )
  {
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v18,
        v71,
        L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        83);
      Instance = v71[0];
    }
    if ( Instance < 0 )
    {
      v15 = 83LL;
      goto LABEL_35;
    }
  }
  v73 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v73);
  Instance = CVirtualDesktopComponent::CreatePersistence(v19, *v16, &v73);
  v71[0] = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v20, v71);
    CRVPrivate::cfhImmersiveShellStartup = 1;
    Instance = v71[0];
  }
  if ( Instance < 0 )
  {
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v20,
        v71,
        L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        87);
      Instance = v71[0];
    }
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        87LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        (const char *)(unsigned int)Instance);
LABEL_53:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v73);
      goto LABEL_36;
    }
  }
  v72 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v72);
  IsThreadRTL = Mirror_IsThreadRTL();
  Instance = CVirtualDesktopCollection_CreateInstance(v74, v73, IsThreadRTL != 0, v22, (void **)&v72);
  v71[0] = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v23, v71);
    CRVPrivate::cfhImmersiveShellStartup = 1;
    Instance = v71[0];
  }
  if ( Instance < 0 )
  {
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v23,
        v71,
        L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        91);
      Instance = v71[0];
    }
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        91LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        (const char *)(unsigned int)Instance);
LABEL_62:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v72);
      goto LABEL_53;
    }
  }
  v76 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v76);
  Instance = CVirtualDesktopDefaultForegroundHandler_CreateInstance(v24, (void **)&v76);
  v71[0] = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v25, v71);
    CRVPrivate::cfhImmersiveShellStartup = 1;
    Instance = v71[0];
  }
  if ( Instance < 0 )
  {
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v25,
        v71,
        L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        95);
      Instance = v71[0];
    }
    if ( Instance < 0 )
    {
      v26 = 95LL;
LABEL_71:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v26,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        (const char *)(unsigned int)Instance);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v76);
      goto LABEL_62;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19);
  Instance = CVirtualDesktopForegroundPolicy_CreateInstance(v72, v78, v76, v27, (void **)this + 19);
  v71[0] = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v28, v71);
    CRVPrivate::cfhImmersiveShellStartup = 1;
    Instance = v71[0];
  }
  if ( Instance < 0 )
  {
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v28,
        v71,
        L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        101);
      Instance = v71[0];
    }
    if ( Instance < 0 )
    {
      v26 = 101LL;
      goto LABEL_71;
    }
  }
  v29 = (__int64 *)((char *)this + 160);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 20);
  Instance = CVirtualDesktopManager_CreateInstance(
               v72,
               v78,
               v79,
               *((struct IVirtualDesktopForegroundPolicy **)this + 19),
               v73,
               (struct IUnknown *)v67,
               (struct IVirtualDesktopLock *)*v2,
               v70,
               (void **)this + 20);
  v71[0] = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v30, v71);
    CRVPrivate::cfhImmersiveShellStartup = 1;
    Instance = v71[0];
  }
  if ( Instance < 0 )
  {
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v30,
        v71,
        L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        111);
      Instance = v71[0];
    }
    if ( Instance < 0 )
    {
      v26 = 111LL;
      goto LABEL_71;
    }
  }
  LOBYTE(v75) = 0;
  v77 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    v77 = 0;
    Instance = (*(__int64 (__fastcall **)(struct IVirtualDesktopPersistence *, _QWORD, __int64, struct IVirtualDesktopCollection *, _QWORD))(*(_QWORD *)v73 + 40LL))(
                 v73,
                 0LL,
                 *v29,
                 v72,
                 0LL);
    v71[0] = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v37, v71);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v71[0];
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v37,
          v71,
          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          141);
        Instance = v71[0];
      }
      if ( Instance < 0 )
      {
        v26 = 141LL;
        goto LABEL_71;
      }
    }
  }
  else
  {
    Instance = wil::wnf_query_nothrow<enum _TABLETMODESTATE>(v31, (char *)&v75, &v77, v32);
    v71[0] = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v33, v71);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v71[0];
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v33,
          v71,
          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          117);
        Instance = v71[0];
      }
      if ( Instance < 0 )
      {
        v26 = 117LL;
        goto LABEL_71;
      }
    }
    if ( !(_BYTE)v75 )
    {
      v77 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
    Instance = VirtualDesktopTabletModePolicy_CreateInstance(
                 v77,
                 (__int64)v72,
                 *v29,
                 (__int64)v78,
                 (__int64)*v2,
                 (__int64)v68,
                 (void **)this + 26);
    v71[0] = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v34, v71);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v71[0];
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v34,
          v71,
          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          130);
        Instance = v71[0];
      }
      if ( Instance < 0 )
      {
        v26 = 130LL;
        goto LABEL_71;
      }
    }
    Instance = (*(__int64 (__fastcall **)(struct IVirtualDesktopPersistence *, _QWORD, __int64, struct IVirtualDesktopCollection *, _QWORD))(*(_QWORD *)v73 + 40LL))(
                 v73,
                 v77,
                 *v29,
                 v72,
                 *((_QWORD *)this + 26));
    v71[0] = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v36, v71);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v71[0];
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v36,
          v71,
          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          134);
        Instance = v71[0];
      }
      if ( Instance < 0 )
      {
        v26 = 134LL;
        goto LABEL_71;
      }
    }
  }
  v81 = (__int64 *)((char *)this + 168);
  v38 = *((_QWORD *)this + 21);
  *((_QWORD *)this + 21) = 0LL;
  if ( v38 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
  }
  Instance = VirtualDesktopAnimationSyncNotifications_CreateInstance(UniqueContext, v35, (void **)this + 21);
  v71[0] = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v39, v71);
    CRVPrivate::cfhImmersiveShellStartup = 1;
    Instance = v71[0];
  }
  if ( Instance < 0 )
  {
    v41 = 146;
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v39,
        v71,
        L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        146);
      Instance = v71[0];
    }
    if ( Instance < 0 )
    {
      goto LABEL_132;
    }
  }
  v80 = (__int64 *)((char *)this + 184);
  v42 = *((_QWORD *)this + 23);
  *((_QWORD *)this + 23) = 0LL;
  if ( v42 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
  }
  Instance = CVirtualDesktopHotkeyHandler_CreateInstance(
               (struct IVirtualDesktopManagerPrivate *)*v29,
               (struct IVirtualDesktopLock *)*v2,
               v40,
               (void **)this + 23);
  v71[0] = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v43, v71);
    CRVPrivate::cfhImmersiveShellStartup = 1;
    Instance = v71[0];
  }
  if ( Instance < 0 )
  {
    v41 = 151;
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v43,
        v71,
        L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        151);
      Instance = v71[0];
    }
    if ( Instance < 0 )
    {
      goto LABEL_132;
    }
  }
  v44 = v79;
  v45 = **(__int64 (__fastcall ***)(struct IVirtualDesktopNotification *, GUID *, char *))v79;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
  Instance = v45(v44, &GUID_81ae09de_340b_4b9f_9cba_61bb8e6a8a68, (char *)this + 248);
  v71[0] = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v46, v71);
    CRVPrivate::cfhImmersiveShellStartup = 1;
    Instance = v71[0];
  }
  if ( Instance < 0 )
  {
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v46,
        v71,
        L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        153);
      Instance = v71[0];
    }
    if ( Instance < 0 )
    {
      v26 = 153LL;
      goto LABEL_71;
    }
  }
  v82 = (__int64 *)((char *)this + 232);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
  Instance = VirtualDesktopAcessibility_CreateInstance(v77, *((_QWORD *)this + 31), v72, *v29, *v2);
  v71[0] = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v47, v71);
    CRVPrivate::cfhImmersiveShellStartup = 1;
    Instance = v71[0];
  }
  if ( Instance < 0 )
  {
    v41 = 162;
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v47,
        v71,
        L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        162);
      Instance = v71[0];
    }
    if ( Instance < 0 )
    {
      goto LABEL_132;
    }
  }
  v83 = (struct IVirtualDesktopPinnedAppsPrivate **)((char *)this + 224);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
  Instance = VirtualDesktopGestureHandler_CreateInstance(
               (struct IVirtualDesktopManagerInternal *)*v29,
               v48,
               (void **)this + 28);
  v71[0] = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v49, v71);
    CRVPrivate::cfhImmersiveShellStartup = 1;
    Instance = v71[0];
  }
  if ( Instance < 0 )
  {
    v41 = 164;
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v49,
        v71,
        L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        164);
      Instance = v71[0];
    }
    if ( Instance < 0 )
    {
LABEL_132:
      v26 = v41;
      goto LABEL_71;
    }
  }
  v50 = (struct IVirtualDesktopPinnedAppsPrivate **)((char *)this + 216);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
  Instance = VirtualDesktopPinnedAppsHandler_CreateInstance(
               (struct IVirtualDesktopManagerPrivate *)*v29,
               *v16,
               v78,
               v51,
               (struct IVirtualDesktopLock *)*v2,
               v68,
               (void **)this + 27);
  v71[0] = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v52, v71);
    CRVPrivate::cfhImmersiveShellStartup = 1;
    Instance = v71[0];
  }
  if ( Instance >= 0 )
  {
    goto LABEL_184;
  }
  if ( Instance != -2147024882 && Instance != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(
      v52,
      v71,
      L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
      172);
    Instance = v71[0];
  }
  if ( Instance >= 0 )
  {
LABEL_184:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
    Instance = VirtualDesktopWindowMoveManager_CreateInstance(
                 (struct IVirtualDesktopManagerPrivate *)*v29,
                 v72,
                 v78,
                 *v50,
                 v66,
                 (void **)this + 24);
    v71[0] = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v59, v71);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v71[0];
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v59,
          v71,
          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          179);
        Instance = v71[0];
      }
      if ( Instance < 0 )
      {
        v26 = 179LL;
        goto LABEL_71;
      }
    }
    v60 = (__int64 *)((char *)this + 200);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
    Instance = VirtualDesktopsApi_CreateInstance(
                 (struct IVirtualDesktopManagerPrivate *)*v29,
                 v72,
                 v78,
                 *((struct IVirtualDesktopWindowMoveManager **)this + 24),
                 (struct IVirtualDesktopLock *)*v2,
                 v69,
                 (void **)this + 25);
    v71[0] = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v61, v71);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v71[0];
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v61,
          v71,
          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          187);
        Instance = v71[0];
      }
      if ( Instance < 0 )
      {
        v26 = 187LL;
        goto LABEL_71;
      }
    }
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl);
    v84 = *(_OWORD *)&SID_VirtualDesktopManager.Revision;
    v87 = *(_OWORD *)&SID_VirtualDesktopHotkeyHandler.Revision;
    v90 = *(_OWORD *)&SID_VirtualDesktopNotificationService.Revision;
    v93 = IID_IVirtualDesktopManager;
    v96 = *(_OWORD *)&SID_VirtualDesktopAnimationSyncNotificationService.Revision;
    v85 = *v29;
    if ( IsEnabled )
    {
      v86 = 0LL;
      v88 = *v80;
      v89 = 0LL;
      v91 = v79;
      v92 = 0LL;
      v94 = *v60;
      v95 = 0LL;
      v97 = *v81;
      v98 = 0LL;
      v99 = IID_IVirtualDesktopAccessibility;
      v100 = *v82;
      v101 = 0LL;
      v102 = *(GUID *)&SID_VirtualDesktopPinnedApps.Revision;
      v103 = *v50;
      v104 = 0LL;
      v105 = *(_OWORD *)&SID_VirtualDesktopGestureHandler.Revision;
      v106 = *v83;
      v107 = 0LL;
      Instance = CImmersiveShellComponent::RegisterServiceInformation(
                   (CVirtualDesktopComponent *)((char *)this + 40),
                   (__int64)&v84,
                   8uLL);
      v71[0] = Instance;
      if ( !CRVPrivate::cfhImmersiveShellStartup )
      {
        CCriticalFailureHandler::GetFakeFailure(v63, v71);
        CRVPrivate::cfhImmersiveShellStartup = 1;
        Instance = v71[0];
      }
      if ( Instance >= 0 )
      {
        goto LABEL_214;
      }
      v64 = 204;
    }
    else
    {
      v86 = 0LL;
      v88 = *((_QWORD *)this + 23);
      v89 = 0LL;
      v91 = v79;
      v92 = 0LL;
      v94 = *v60;
      v95 = 0LL;
      v97 = *((_QWORD *)this + 21);
      v98 = 0LL;
      v99 = *(GUID *)&SID_VirtualDesktopTabletModePolicyService.Revision;
      v100 = *((_QWORD *)this + 26);
      v101 = 0LL;
      v102 = IID_IVirtualDesktopAccessibility;
      v103 = (struct IVirtualDesktopPinnedAppsPrivate *)*((_QWORD *)this + 29);
      v104 = 0LL;
      v105 = *(_OWORD *)&SID_VirtualDesktopPinnedApps.Revision;
      v106 = *v50;
      v107 = 0LL;
      v108 = *(_OWORD *)&SID_VirtualDesktopGestureHandler.Revision;
      v109 = *((_QWORD *)this + 28);
      v110 = 0LL;
      Instance = CImmersiveShellComponent::RegisterServiceInformation(
                   (CVirtualDesktopComponent *)((char *)this + 40),
                   (__int64)&v84,
                   9uLL);
      v71[0] = Instance;
      if ( !CRVPrivate::cfhImmersiveShellStartup )
      {
        CCriticalFailureHandler::GetFakeFailure(v63, v71);
        CRVPrivate::cfhImmersiveShellStartup = 1;
        Instance = v71[0];
      }
      if ( Instance >= 0 )
      {
        goto LABEL_214;
      }
      v64 = 220;
    }
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v63,
        v71,
        L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        v64);
      Instance = v71[0];
    }
    if ( Instance < 0 )
    {
      v26 = v64;
      goto LABEL_71;
    }
LABEL_214:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v76);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v72);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v73);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
    Instance = 0;
    goto LABEL_215;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    172LL,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
    (const char *)(unsigned int)Instance);
  v53 = v76;
  if ( v76 )
  {
    v76 = 0LL;
    (*(void (__fastcall **)(struct IVirtualDesktopDefaultForegroundHandler *))(*(_QWORD *)v53 + 16LL))(v53);
  }
  v54 = v72;
  if ( v72 )
  {
    v72 = 0LL;
    (*(void (__fastcall **)(struct IVirtualDesktopCollection *))(*(_QWORD *)v54 + 16LL))(v54);
  }
  v55 = v73;
  if ( v73 )
  {
    v73 = 0LL;
    (*(void (__fastcall **)(struct IVirtualDesktopPersistence *))(*(_QWORD *)v55 + 16LL))(v55);
  }
  v56 = v74;
  if ( v74 )
  {
    v74 = 0LL;
    (*(void (__fastcall **)(struct IVirtualDesktopFactory *))(*(_QWORD *)v56 + 16LL))(v56);
  }
  v57 = v78;
  if ( v78 )
  {
    v78 = 0LL;
    (*(void (__fastcall **)(struct IVirtualDesktopVisibilityPolicy *))(*(_QWORD *)v57 + 16LL))(v57);
  }
  v58 = v79;
  if ( v79 )
  {
    v79 = 0LL;
    (*(void (__fastcall **)(struct IVirtualDesktopNotification *))(*(_QWORD *)v58 + 16LL))(v58);
  }
  return (unsigned int)Instance;
}
