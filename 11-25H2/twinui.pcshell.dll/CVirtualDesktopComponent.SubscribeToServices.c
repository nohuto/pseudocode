/*
 * XREFs of ?SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CVirtualDesktopApplicationViewEventListener_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIVirtualDesktopForegroundPolicy@@PEAUIVirtualDesktopWindowMoveManager@@PEAUIVirtualDesktopPinnedAppsPrivate@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z
 *     ?CVirtualDesktopHolographicViewTransitionNotification_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z
 *     ?CVirtualDesktopSoftLandingHandler_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIVirtualDesktopNotificationServicePrivate@@PEAUIVirtualDesktopRegistryHelpers@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VDSLTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDBugFixes@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?VirtualDesktopSwitchAnimator_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopAnimationSyncNotificationServicePrivate@@PEAUIMultitaskingViewVisibilityService@@AEBU_GUID@@PEAPEAX@Z
 *     ?VirtualDesktopTabletModeNotificationListener_CreateInstance@@YAJPEAUIVirtualDesktopTabletModePolicy@@PEAUIServiceProvider@@AEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=26
__int64 __fastcall CVirtualDesktopComponent::SubscribeToServices(
        CVirtualDesktopComponent *this,
        struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 *v5; // rax
  CCriticalFailureHandler *v6; // rcx
  int Instance; // ebx
  HRESULT (__cdecl *v8)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  CCriticalFailureHandler *v9; // rcx
  HRESULT (__cdecl *v10)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  CCriticalFailureHandler *v11; // rcx
  __int64 v12; // rdx
  HRESULT (__cdecl *v13)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 v14; // rcx
  CCriticalFailureHandler *v15; // rcx
  const struct _GUID *v16; // r9
  struct IVirtualDesktopSwitchAnimator **v17; // r15
  __int64 v18; // rcx
  CCriticalFailureHandler *v19; // rcx
  HRESULT (__cdecl *v20)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v21; // eax
  HRESULT (__cdecl *v22)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v23; // eax
  HRESULT (__cdecl *v24)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v25; // eax
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall **v27)(_QWORD, GUID *, __int64 *); // rax
  int v28; // eax
  struct IVirtualDesktopSwitchAnimator *v29; // rcx
  __int64 (__fastcall **v30)(struct IVirtualDesktopSwitchAnimator *, GUID *, __int64 *); // rax
  int v31; // eax
  HRESULT (__cdecl *v32)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v33; // eax
  int v34; // eax
  unsigned __int64 v35; // r9
  __int64 v36; // rdx
  CCriticalFailureHandler *v37; // rcx
  __int64 v38; // rdx
  CCriticalFailureHandler *v39; // rcx
  CCriticalFailureHandler *v40; // rcx
  CCriticalFailureHandler *v41; // rcx
  __int64 v42; // rcx
  CCriticalFailureHandler *v43; // rcx
  __int64 *v44; // rax
  CCriticalFailureHandler *v45; // rcx
  __int64 v46; // rdx
  CCriticalFailureHandler *v47; // rcx
  const struct _GUID *v48; // r8
  CCriticalFailureHandler *v49; // rcx
  __int64 v50; // rdx
  CCriticalFailureHandler *v51; // rcx
  __int64 v52; // r9
  HRESULT (__cdecl *v53)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 v54; // rcx
  int v55; // eax
  wil::details::in1diag3 *v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // r9
  unsigned __int64 *v59; // rdx
  const struct _GUID *v60; // r9
  __int64 v61; // rcx
  int v62; // eax
  CCriticalFailureHandler *v63; // rcx
  CCriticalFailureHandler *v64; // rcx
  IServiceProviderVtbl *lpVtbl; // rax
  int v66; // eax
  __int64 v67; // rdx
  __int64 *v68; // rax
  const struct _GUID *v69; // r8
  CCriticalFailureHandler *v70; // rcx
  HRESULT (__cdecl *v71)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 *v72; // rax
  CCriticalFailureHandler *v73; // rcx
  unsigned __int64 v74; // r9
  __int64 v75; // rdx
  int v76; // eax
  IServiceProviderVtbl *v77; // rax
  int v78; // eax
  const struct _GUID *v80; // [rsp+30h] [rbp-79h]
  __int64 v81; // [rsp+40h] [rbp-69h] BYREF
  unsigned __int64 *v82; // [rsp+48h] [rbp-61h] BYREF
  int v83[2]; // [rsp+50h] [rbp-59h] BYREF
  __int64 v84; // [rsp+58h] [rbp-51h] BYREF
  __int64 v85; // [rsp+60h] [rbp-49h] BYREF
  __int64 v86; // [rsp+68h] [rbp-41h] BYREF
  __int64 v87; // [rsp+70h] [rbp-39h] BYREF
  RTL_SRWLOCK *v88; // [rsp+78h] [rbp-31h] BYREF
  struct IApplicationViewCollection *v89; // [rsp+80h] [rbp-29h] BYREF
  struct IUnknown v90; // [rsp+88h] [rbp-21h] BYREF
  struct IUnknown v91; // [rsp+90h] [rbp-19h] BYREF
  void *v92; // [rsp+98h] [rbp-11h] BYREF
  struct IUnknown v93; // [rsp+A0h] [rbp-9h] BYREF
  unsigned __int64 *v94; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v95; // [rsp+B0h] [rbp+7h] BYREF
  unsigned __int64 v96; // [rsp+B8h] [rbp+Fh] BYREF
  __int64 v97[8]; // [rsp+C0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]
  __int64 v99; // [rsp+118h] [rbp+6Fh] BYREF
  unsigned int v100; // [rsp+120h] [rbp+77h] BYREF
  __int64 v101; // [rsp+128h] [rbp+7Fh] BYREF

  v89 = 0LL;
  QueryService = a2->lpVtbl->QueryService;
  v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)&v89);
  Instance = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
               a2,
               &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
               &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
               v5);
  LODWORD(v99) = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v6, (int *)&v99);
    CRVPrivate::cfhImmersiveShellStartup = 1;
    Instance = v99;
  }
  if ( Instance >= 0 )
  {
    goto LABEL_9;
  }
  if ( Instance != -2147024882 && Instance != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(
      v6,
      (int *)&v99,
      L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
      231);
    Instance = v99;
  }
  if ( Instance >= 0 )
  {
LABEL_9:
    v81 = 0LL;
    v8 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v81);
    Instance = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v8)(
                 a2,
                 &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
                 &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
                 &v81);
    LODWORD(v99) = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v9, (int *)&v99);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v99;
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v9,
          (int *)&v99,
          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          235);
        Instance = v99;
      }
      if ( Instance < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          235LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)(unsigned int)Instance);
LABEL_17:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v81);
        goto LABEL_213;
      }
    }
    v101 = 0LL;
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
    {
      v10 = a2->lpVtbl->QueryService;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v101);
      Instance = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v10)(
                   a2,
                   &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                   &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                   &v101);
      LODWORD(v99) = Instance;
      if ( !CRVPrivate::cfhImmersiveShellStartup )
      {
        CCriticalFailureHandler::GetFakeFailure(v11, (int *)&v99);
        CRVPrivate::cfhImmersiveShellStartup = 1;
        Instance = v99;
      }
      if ( Instance < 0 )
      {
        if ( Instance != -2147024882 && Instance != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(
            v11,
            (int *)&v99,
            L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            241);
          Instance = v99;
        }
        if ( Instance < 0 )
        {
          v12 = 241LL;
LABEL_27:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v12,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const char *)(unsigned int)Instance);
LABEL_28:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v101);
          goto LABEL_17;
        }
      }
    }
    v13 = a2->lpVtbl->QueryService;
    v14 = *((_QWORD *)this + 28);
    *((_QWORD *)this + 28) = 0LL;
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    Instance = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v13)(
                 a2,
                 &SID_MultitaskingViewVisibilityService,
                 &GUID_ac11cda3_1601_4ad7_a40e_fe2ced187307,
                 (char *)this + 224);
    LODWORD(v99) = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v15, (int *)&v99);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v99;
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v15,
          (int *)&v99,
          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          245);
        Instance = v99;
      }
      if ( Instance < 0 )
      {
        v12 = 245LL;
        goto LABEL_27;
      }
    }
    v17 = (struct IVirtualDesktopSwitchAnimator **)((char *)this + 136);
    v18 = *((_QWORD *)this + 17);
    *((_QWORD *)this + 17) = 0LL;
    if ( v18 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    Instance = VirtualDesktopSwitchAnimator_CreateInstance(
                 *((struct IVirtualDesktopManagerPrivate **)this + 15),
                 *((struct IVirtualDesktopAnimationSyncNotificationServicePrivate **)this + 16),
                 *((struct IMultitaskingViewVisibilityService **)this + 28),
                 v16,
                 (void **)this + 17);
    LODWORD(v99) = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v19, (int *)&v99);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v99;
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v19,
          (int *)&v99,
          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          251);
        Instance = v99;
      }
      if ( Instance < 0 )
      {
        v12 = 251LL;
        goto LABEL_27;
      }
    }
    v82 = 0LL;
    v20 = a2->lpVtbl->QueryService;
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v82);
    v21 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, unsigned __int64 **))v20)(
            a2,
            &SID_IImmersiveMonitorService,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            &v82);
    Instance = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        254LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        (const char *)(unsigned int)v21);
LABEL_51:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v82);
      goto LABEL_28;
    }
    *(_QWORD *)v83 = 0LL;
    v22 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v83);
    v23 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, int *))v22)(
            a2,
            &unk_180832BA8,
            &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
            v83);
    Instance = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        256LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        (const char *)(unsigned int)v23);
LABEL_54:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v83);
      goto LABEL_51;
    }
    v84 = 0LL;
    v24 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v84);
    v25 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, __int64 *))v24)(
            a2,
            &unk_180832BB8,
            &GUID_c08ee93c_e5a6_46f2_bdac_416ef1731a41,
            &v84);
    Instance = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        258LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        (const char *)(unsigned int)v25);
LABEL_57:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v84);
      goto LABEL_54;
    }
    v85 = 0LL;
    v26 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 18);
    v27 = *v26;
    v85 = 0LL;
    v28 = (*v27)(v26, &GUID_d9644dc1_ee57_4f37_8bf2_58f489243230, &v85);
    Instance = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        260LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        (const char *)(unsigned int)v28);
LABEL_60:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v85);
      goto LABEL_57;
    }
    v87 = 0LL;
    v29 = *v17;
    v30 = *(__int64 (__fastcall ***)(struct IVirtualDesktopSwitchAnimator *, GUID *, __int64 *))*v17;
    v87 = 0LL;
    v31 = (*v30)(v29, &GUID_bb1b0fb0_58f6_4f1a_99f2_86599b33ede8, &v87);
    Instance = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        262LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        (const char *)(unsigned int)v31);
LABEL_63:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v87);
      goto LABEL_60;
    }
    v86 = 0LL;
    if ( v85 )
    {
      v32 = a2->lpVtbl->QueryService;
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v86);
      v33 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v32)(
              a2,
              &GUID_cb6e4ee4_9424_5bb0_b290_0e37b7c5c386,
              &GUID_cb6e4ee4_9424_5bb0_b290_0e37b7c5c386,
              &v86);
      if ( v33 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          267LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)(unsigned int)v33);
      }
      (*(void (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 15) + 312LL))(*((_QWORD *)this + 15), &v86);
      v80 = (const struct _GUID *)&v86;
      v34 = (*(__int64 (__fastcall **)(__int64, __int64, struct IApplicationViewCollection *, struct IVirtualDesktopSwitchAnimator *, _QWORD, unsigned __int64 *))(*(_QWORD *)v85 + 48LL))(
              v85,
              v84,
              v89,
              *v17,
              *(_QWORD *)v83,
              v82);
      Instance = v34;
      if ( v34 < 0 )
      {
        v35 = (unsigned int)v34;
        v36 = 269LL;
LABEL_69:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v36,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)v35);
LABEL_70:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v86);
        goto LABEL_63;
      }
    }
    (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**((_QWORD **)this + 13) + 32LL))(*((_QWORD *)this + 13), &v88);
    Instance = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationViewCollection *))(**((_QWORD **)this + 15) + 240LL))(
                 *((_QWORD *)this + 15),
                 v89);
    LODWORD(v99) = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v37, (int *)&v99);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v99;
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v37,
          (int *)&v99,
          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          274);
        Instance = v99;
      }
      if ( Instance < 0 )
      {
        v38 = 274LL;
LABEL_79:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v38,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)(unsigned int)Instance);
LABEL_80:
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v88);
        goto LABEL_70;
      }
    }
    Instance = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationViewCollection *))(**((_QWORD **)this + 14) + 48LL))(
                 *((_QWORD *)this + 14),
                 v89);
    LODWORD(v99) = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v39, (int *)&v99);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v99;
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v39,
          (int *)&v99,
          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          275);
        Instance = v99;
      }
      if ( Instance < 0 )
      {
        v38 = 275LL;
        goto LABEL_79;
      }
    }
    Instance = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationViewCollection *))(**((_QWORD **)this + 20) + 24LL))(
                 *((_QWORD *)this + 20),
                 v89);
    LODWORD(v99) = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v40, (int *)&v99);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v99;
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v40,
          (int *)&v99,
          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          276);
        Instance = v99;
      }
      if ( Instance < 0 )
      {
        v38 = 276LL;
        goto LABEL_79;
      }
    }
    Instance = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationViewCollection *))(**((_QWORD **)this + 19) + 24LL))(
                 *((_QWORD *)this + 19),
                 v89);
    LODWORD(v99) = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v41, (int *)&v99);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v99;
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v41,
          (int *)&v99,
          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          277);
        Instance = v99;
      }
      if ( Instance < 0 )
      {
        v38 = 277LL;
        goto LABEL_79;
      }
    }
    v42 = *((_QWORD *)this + 22);
    if ( v42 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, struct IApplicationViewCollection *))(*(_QWORD *)v42 + 72LL))(
                   v42,
                   v89);
      LODWORD(v99) = Instance;
      if ( !CRVPrivate::cfhImmersiveShellStartup )
      {
        CCriticalFailureHandler::GetFakeFailure(v43, (int *)&v99);
        CRVPrivate::cfhImmersiveShellStartup = 1;
        Instance = v99;
      }
      if ( Instance < 0 )
      {
        if ( Instance != -2147024882 && Instance != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(
            v43,
            (int *)&v99,
            L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            281);
          Instance = v99;
        }
        if ( Instance < 0 )
        {
          v38 = 281LL;
          goto LABEL_79;
        }
      }
    }
    v90.lpVtbl = 0LL;
    v44 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v90);
    Instance = CVirtualDesktopApplicationViewEventListener_CreateInstance(
                 *((struct IVirtualDesktopManagerPrivate **)this + 15),
                 *v17,
                 *((struct IVirtualDesktopForegroundPolicy **)this + 14),
                 *((struct IVirtualDesktopWindowMoveManager **)this + 19),
                 *((struct IVirtualDesktopPinnedAppsPrivate **)this + 22),
                 *((struct IVirtualDesktopLock **)this + 13),
                 v80,
                 (void **)v44);
    LODWORD(v99) = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v45, (int *)&v99);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v99;
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v45,
          (int *)&v99,
          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          292);
        Instance = v99;
      }
      if ( Instance < 0 )
      {
        v46 = 292LL;
LABEL_122:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v46,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)(unsigned int)Instance);
LABEL_123:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v90);
        goto LABEL_80;
      }
    }
    Instance = (*(__int64 (__fastcall **)(__int64, IUnknownVtbl *, char *))(*(_QWORD *)v81 + 24LL))(
                 v81,
                 v90.lpVtbl,
                 (char *)this + 244);
    LODWORD(v99) = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v47, (int *)&v99);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v99;
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v47,
          (int *)&v99,
          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          295);
        Instance = v99;
      }
      if ( Instance < 0 )
      {
        v46 = 295LL;
        goto LABEL_122;
      }
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
    {
      v92 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v92);
      Instance = VirtualDesktopTabletModeNotificationListener_CreateInstance(
                   *((struct IVirtualDesktopTabletModePolicy **)this + 21),
                   a2,
                   v48,
                   &v92);
      LODWORD(v99) = Instance;
      if ( !CRVPrivate::cfhImmersiveShellStartup )
      {
        CCriticalFailureHandler::GetFakeFailure(v49, (int *)&v99);
        CRVPrivate::cfhImmersiveShellStartup = 1;
        Instance = v99;
      }
      if ( Instance < 0 )
      {
        if ( Instance != -2147024882 && Instance != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(
            v49,
            (int *)&v99,
            L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            303);
          Instance = v99;
        }
        if ( Instance < 0 )
        {
          v50 = 303LL;
LABEL_141:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v50,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const char *)(unsigned int)Instance);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v92);
          goto LABEL_123;
        }
      }
      Instance = (*(__int64 (__fastcall **)(__int64, void *, char *))(*(_QWORD *)v101 + 72LL))(
                   v101,
                   v92,
                   (char *)this + 248);
      LODWORD(v99) = Instance;
      if ( !CRVPrivate::cfhImmersiveShellStartup )
      {
        CCriticalFailureHandler::GetFakeFailure(v51, (int *)&v99);
        CRVPrivate::cfhImmersiveShellStartup = 1;
        Instance = v99;
      }
      if ( Instance < 0 )
      {
        if ( Instance != -2147024882 && Instance != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(
            v51,
            (int *)&v99,
            L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            305);
          Instance = v99;
        }
        if ( Instance < 0 )
        {
          v50 = 305LL;
          goto LABEL_141;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v92);
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::__private_IsEnabledPreCheck(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VwUpdates>::GetImpl'::`2'::impl,
      3u);
    v99 = 0LL;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDBugFixes>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDBugFixes>::GetImpl'::`2'::impl,
      1u,
      3u,
      v52);
    v53 = a2->lpVtbl->QueryService;
    v54 = v99;
    v99 = 0LL;
    if ( v54 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
    }
    v55 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v53)(
            a2,
            &IID_IImmersiveWindowMessageService,
            &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
            &v99);
    v56 = retaddr;
    if ( v55 >= 0 )
    {
      if ( !v99
        || (v55 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 288LL))(*((_QWORD *)this + 15)),
            v56 = retaddr,
            v55 >= 0) )
      {
LABEL_159:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v99);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_VDSLTest>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VDSLTest>::GetImpl'::`2'::impl,
          1u,
          3u,
          v58);
        v96 = 0LL;
        v97[0] = 0LL;
        v59 = &v96;
        LOBYTE(v59) = 1;
        if ( (*(unsigned int (__fastcall **)(_QWORD, unsigned __int64 *, _QWORD, const wchar_t *, int, unsigned __int64 *, __int64 *))(**((_QWORD **)this + 25) + 24LL))(
               *((_QWORD *)this + 25),
               v59,
               0LL,
               L"VDSoftLandingCampaignDone",
               4,
               &v96,
               v97) == -2147024894 )
        {
          v61 = *((_QWORD *)this + 27);
          *((_QWORD *)this + 27) = 0LL;
          if ( v61 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
          }
          v62 = CVirtualDesktopSoftLandingHandler_CreateInstance(
                  v89,
                  *((struct IVirtualDesktopNotificationServicePrivate **)this + 26),
                  *((struct IVirtualDesktopRegistryHelpers **)this + 25),
                  v60,
                  (void **)this + 27);
          Instance = v62;
          if ( v62 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              338LL,
              (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
              (const char *)(unsigned int)v62);
            CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v96);
            goto LABEL_123;
          }
          *((_BYTE *)this + 240) = 1;
        }
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v96);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v90);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v88);
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
        {
          v100 = 0;
          Instance = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v101 + 24LL))(v101, &v100);
          LODWORD(v99) = Instance;
          if ( !CRVPrivate::cfhImmersiveShellStartup )
          {
            CCriticalFailureHandler::GetFakeFailure(v63, (int *)&v99);
            CRVPrivate::cfhImmersiveShellStartup = 1;
            Instance = v99;
          }
          if ( Instance < 0 )
          {
            if ( Instance != -2147024882 && Instance != -2144862209 )
            {
              CCriticalFailureHandler::HandleFailure(
                v63,
                (int *)&v99,
                L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                348);
              Instance = v99;
            }
            if ( Instance < 0 )
            {
              v35 = (unsigned int)Instance;
              v36 = 348LL;
              goto LABEL_69;
            }
          }
          Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 21) + 32LL))(
                       *((_QWORD *)this + 21),
                       v100,
                       0LL);
          LODWORD(v99) = Instance;
          if ( !CRVPrivate::cfhImmersiveShellStartup )
          {
            CCriticalFailureHandler::GetFakeFailure(v64, (int *)&v99);
            CRVPrivate::cfhImmersiveShellStartup = 1;
            Instance = v99;
          }
          if ( Instance < 0 )
          {
            if ( Instance != -2147024882 && Instance != -2144862209 )
            {
              CCriticalFailureHandler::HandleFailure(
                v64,
                (int *)&v99,
                L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                349);
              Instance = v99;
            }
            if ( Instance < 0 )
            {
              v35 = (unsigned int)Instance;
              v36 = 349LL;
              goto LABEL_69;
            }
          }
        }
        if ( *((_QWORD *)this + 23) )
        {
          lpVtbl = a2->lpVtbl;
          v94 = 0LL;
          v66 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, unsigned __int64 **))lpVtbl->QueryService)(
                  a2,
                  &SID_VirtualDesktopSwitcher,
                  &GUID_7a25165a_86f1_4b4a_b1d2_e89650cd9589,
                  &v94);
          Instance = v66;
          if ( v66 < 0 )
          {
            v67 = 355LL;
LABEL_185:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v67,
              (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
              (const char *)(unsigned int)v66);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v94);
            goto LABEL_70;
          }
          v66 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct IApplicationViewCollection *, _QWORD, unsigned __int64 *, unsigned __int64 *, __int64 *))(**((_QWORD **)this + 23) + 24LL))(
                  *((_QWORD *)this + 23),
                  v84,
                  v89,
                  *(_QWORD *)v83,
                  v82,
                  v94,
                  &v86);
          Instance = v66;
          if ( v66 < 0 )
          {
            v67 = 356LL;
            goto LABEL_185;
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v94);
        }
        v91.lpVtbl = 0LL;
        v68 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v91);
        Instance = CVirtualDesktopHolographicViewTransitionNotification_CreateInstance(
                     *((struct IVirtualDesktopManagerPrivate **)this + 15),
                     *((struct IVirtualDesktopLock **)this + 13),
                     v69,
                     (void **)v68);
        LODWORD(v99) = Instance;
        if ( !CRVPrivate::cfhImmersiveShellStartup )
        {
          CCriticalFailureHandler::GetFakeFailure(v70, (int *)&v99);
          CRVPrivate::cfhImmersiveShellStartup = 1;
          Instance = v99;
        }
        if ( Instance < 0 )
        {
          if ( Instance != -2147024882 && Instance != -2144862209 )
          {
            CCriticalFailureHandler::HandleFailure(
              v70,
              (int *)&v99,
              L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
              363);
            Instance = v99;
          }
          if ( Instance < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              363LL,
              (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
              (const char *)(unsigned int)Instance);
LABEL_197:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v91);
            goto LABEL_70;
          }
        }
        v93.lpVtbl = 0LL;
        v71 = a2->lpVtbl->QueryService;
        v72 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v93);
        Instance = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v71)(
                     a2,
                     &GUID_5090de35_ed23_43be_9714_586c5041026a,
                     &GUID_5090de35_ed23_43be_9714_586c5041026a,
                     v72);
        LODWORD(v99) = Instance;
        if ( !CRVPrivate::cfhImmersiveShellStartup )
        {
          CCriticalFailureHandler::GetFakeFailure(v73, (int *)&v99);
          CRVPrivate::cfhImmersiveShellStartup = 1;
          Instance = v99;
        }
        if ( Instance >= 0 )
        {
          goto LABEL_208;
        }
        if ( Instance != -2147024882 && Instance != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(
            v73,
            (int *)&v99,
            L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            366);
          Instance = v99;
        }
        if ( Instance >= 0 )
        {
LABEL_208:
          v76 = (*((__int64 (__fastcall **)(IUnknownVtbl *, IUnknownVtbl *, char *))v93.lpVtbl->QueryInterface + 3))(
                  v93.lpVtbl,
                  v91.lpVtbl,
                  (char *)this + 252);
          Instance = v76;
          if ( v76 >= 0 )
          {
            (*(void (__fastcall **)(_QWORD, unsigned __int64 *))(**((_QWORD **)this + 15) + 480LL))(
              *((_QWORD *)this + 15),
              v82);
            v77 = a2->lpVtbl;
            v95 = 0LL;
            v78 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v77->QueryService)(
                    a2,
                    &SID_MultitaskingViewServiceProvider,
                    &GUID_90adbab9_cdb8_43dd_8daa_ba1180be5215,
                    &v95);
            Instance = v78;
            if ( v78 >= 0 )
            {
              (*(void (__fastcall **)(_QWORD, __int64, struct IVirtualDesktopSwitchAnimator *, _QWORD, __int64))(**((_QWORD **)this + 15) + 320LL))(
                *((_QWORD *)this + 15),
                v84,
                *v17,
                *(_QWORD *)v83,
                v95);
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v95);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v93);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v91);
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v86);
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v87);
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v85);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v84);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v83);
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v82);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v101);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v81);
              Instance = 0;
              goto LABEL_213;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              372LL,
              (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
              (const char *)(unsigned int)v78);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v95);
            goto LABEL_207;
          }
          v74 = (unsigned int)v76;
          v75 = 367LL;
        }
        else
        {
          v74 = (unsigned int)Instance;
          v75 = 366LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v75,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)v74);
LABEL_207:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v93);
        goto LABEL_197;
      }
      v57 = 319LL;
    }
    else
    {
      v57 = 317LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v56,
      v57,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
      (const char *)(unsigned int)v55);
    goto LABEL_159;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    231LL,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
    (const char *)(unsigned int)Instance);
LABEL_213:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v89);
  return (unsigned int)Instance;
}
