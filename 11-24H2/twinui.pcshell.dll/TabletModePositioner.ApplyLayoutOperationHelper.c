/*
 * XREFs of ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?ApplyLayoutOperation@TabletModePositioner@@UEAAJPEAUIUnknown@@@Z
 *     ?AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01W4APP_TO_APP_SWITCH_FLAGS@@@Z
 *     ?ChangeLayoutEnvironmentHelper@TabletModePositioner@@AEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z
 *     ?EvictAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z
 *     ?OnShellHookMessage@TabletModePositioner@@UEAAJ_K_J@Z
 *     ?ResizeViewHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@H@Z
 *     ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEAUtagRECT@@PEA_N@Z
 *     ?SwitchToCustomLayoutHelper@TabletModePositioner@@AEAAJPEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@@Z
 *     ?SwitchToEmptyLayoutHelper@TabletModePositioner@@AEAAJW4SwitchToEmptyLayoutFlags@@@Z
 *     ?SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z
 *     ?ViewRemoved@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0CAutoAppTransitionRequest@@QEAA@PEAUIAppTransitionManager@@@Z
 *     ??1ApplyLayoutOperationHelper@TabletModeTraceLogging@@QEAA@XZ
 *     ??1CAutoAppTransitionRequest@@UEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateAndInitApplicationViewOperation@TabletModePositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewOperation@@@Z
 *     ?get@?$static_lazy@VTabletModeTelemetry@@@details@wil@@QEAAPEAVTabletModeTelemetry@@P6AXXZ@Z
 *     ?HandleFlashDetection@TabletModePositioner@@AEAAJPEAUIAppLayoutOperation@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsControlledView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsEnabled@TabletModeTelemetry@@SA_NE_K@Z
 *     ?IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsTabletMode@TabletModePositioner@@AEAA_NXZ
 *     ?NotifyAppLayoutChanged@TabletModePositioner@@AEAAJPEAUIAppLayoutOperation@@@Z
 *     ?PositionView@TabletModePositioner@@AEAAJPEAUIApplicationView@@AEBUtagRECT@@AEBULAYOUT_ENVIRONMENT_DETAILS@@PEAUIApplicationViewOperation@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAppLayout@TabletModePositioner@@AEAAJPEAUIAppLayout@@@Z
 *     ?ShouldShowLauncher@TabletModePositioner@@AEAA_NXZ
 *     ?ShouldShowSnapAssist@TabletModePositioner@@AEAA_N_N@Z
 *     ?ShowLauncherOrSnapAssistInHole@TabletModePositioner@@AEAAJW4APP_LAYOUT_OPERATION_ACTIONS@@@Z
 *     ?SplitViewCreated_@TabletModeTelemetry@@QEAAXPEAUIAppLayout@@0W4APP_LAYOUT_OPERATION_ACTIONS@@@Z
 *     ?StartActivity@ApplyLayoutOperationHelper@TabletModeTraceLogging@@QEAAXPEAUIAppLayoutOperation@@@Z
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TriggerAppTransitionAnimation@CAutoAppTransitionRequest@@QEAAJPEAUIAppLayoutOperation@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall TabletModePositioner::ApplyLayoutOperationHelper(TabletModePositioner *this, struct IUnknown *a2)
{
  __int64 (__fastcall ***v4)(struct IUnknown *, GUID *, struct IAppLayoutOperation **); // rdx
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(struct IUnknown *, GUID *, struct IAppLayoutOperation **); // rbx
  int v7; // eax
  struct IAppLayoutOperation *v8; // rbx
  __int64 (__fastcall *v9)(struct IAppLayoutOperation *, __int64 *); // rdi
  int v10; // eax
  struct IAppLayoutOperation *v11; // rbx
  __int64 (__fastcall *v12)(struct IAppLayoutOperation *, __int64 *); // rdi
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r9
  struct IAppLayoutOperation *v16; // rbx
  int v17; // r14d
  struct IAppLayoutOperation *v18; // rbx
  struct IImmersiveApplicationManagerSafeForSyncCallouts *v19; // r9
  int v20; // eax
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, GUID *, struct IAppLayout **); // rdi
  int v23; // eax
  __int64 v24; // rdx
  unsigned int i; // r15d
  struct IAppLayoutOperation *v26; // rbx
  int (__fastcall *v27)(struct IAppLayoutOperation *, _QWORD, GUID *, __int64 *); // rdi
  __int64 v28; // rbx
  int (__fastcall *v29)(__int64, GUID *, __int64 *); // rdi
  __int64 *v30; // rax
  struct IApplicationView *v31; // rdx
  struct IApplicationView *v32; // rdx
  struct IApplicationView *v33; // rdx
  struct IApplicationView *v34; // rdx
  TabletModePositioner *v35; // rcx
  int v36; // eax
  int v37; // eax
  struct IAppLayoutOperation *v38; // rbx
  __int64 (__fastcall *v39)(struct IAppLayoutOperation *, void **); // rdi
  int v40; // eax
  int v41; // eax
  int v42; // eax
  char v43; // cl
  int v44; // eax
  wil::details::in1diag3 *v45; // rcx
  __int64 v46; // rbx
  __int64 v47; // rdi
  __int64 v48; // rcx
  __int64 v49; // rcx
  void *ppvOut; // [rsp+30h] [rbp-D0h] BYREF
  struct IAppLayoutOperation *v52; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v53; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v54; // [rsp+48h] [rbp-B8h] BYREF
  struct IAppLayout *v55; // [rsp+50h] [rbp-B0h] BYREF
  struct IApplicationViewOperation *v56; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v57; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v58; // [rsp+68h] [rbp-98h] BYREF
  struct tagRECT v59; // [rsp+70h] [rbp-90h] BYREF
  __int128 v60; // [rsp+88h] [rbp-78h] BYREF
  int v61; // [rsp+98h] [rbp-68h]
  int v62; // [rsp+9Ch] [rbp-64h]
  __m128i si128; // [rsp+A0h] [rbp-60h]
  int v64; // [rsp+B0h] [rbp-50h]
  RECT v65[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v66; // [rsp+D8h] [rbp-28h]
  volatile signed __int32 *v67[42]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  if ( TabletModePositioner::IsTabletMode(this) )
  {
    v52 = 0LL;
    v6 = **v4;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v52);
    v7 = v6(a2, &GUID_c28f3b94_b47f_4211_8f2c_88d0b2d975bb, &v52);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2365LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)v7);
LABEL_76:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v52);
      return v5;
    }
    v54 = 0LL;
    v8 = v52;
    v9 = *(__int64 (__fastcall **)(struct IAppLayoutOperation *, __int64 *))(*(_QWORD *)v52 + 40LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
    v10 = v9(v8, &v54);
    v5 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2367LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)v10);
LABEL_7:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
      goto LABEL_76;
    }
    v53 = 0LL;
    v11 = v52;
    v12 = *(__int64 (__fastcall **)(struct IAppLayoutOperation *, __int64 *))(*(_QWORD *)v52 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
    v13 = v12(v11, &v53);
    v5 = v13;
    if ( v13 < 0 )
    {
      v14 = 2369LL;
LABEL_10:
      v15 = (unsigned int)v13;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)v15);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
      goto LABEL_7;
    }
    v13 = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *))(*(_QWORD *)v52 + 96LL))(v52);
    v5 = v13;
    if ( v13 < 0 )
    {
      v14 = 2372LL;
      goto LABEL_10;
    }
    if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 31) + 200LL))(
            *((_QWORD *)this + 31),
            v54,
            3LL) )
    {
      v5 = -2147024809;
      v15 = 2147942487LL;
      v14 = 2375LL;
      goto LABEL_11;
    }
    v16 = v52;
    wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)v67,
      (__int64)"ApplyLayoutOperationHelper");
    v67[0] = (volatile signed __int32 *)&TabletModeTraceLogging::ApplyLayoutOperationHelper::`vftable';
    TabletModeTraceLogging::ApplyLayoutOperationHelper::StartActivity(
      (TabletModeTraceLogging::ApplyLayoutOperationHelper *)v67,
      v16);
    memset(v65, 0, sizeof(v65));
    v66 = 0LL;
    (*(void (__fastcall **)(__int64, RECT *))(*(_QWORD *)v53 + 24LL))(v53, v65);
    v17 = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *))(*(_QWORD *)v52 + 80LL))(v52);
    if ( (v17 & 0x10000) != 0 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 2),
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &ppvOut) >= 0 )
      {
        if ( (v17 & 0x2000000) != 0 )
        {
          v18 = v52;
          if ( *((struct IAppLayoutOperation **)this + 41) != v52 )
          {
            v55 = v52;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v55);
            v55 = (struct IAppLayout *)*((_QWORD *)this + 41);
            *((_QWORD *)this + 41) = v18;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v55);
          }
        }
        else
        {
          CAutoAppTransitionRequest::CAutoAppTransitionRequest(
            (CAutoAppTransitionRequest *)&v59,
            *((struct IAppTransitionManager **)this + 49));
          CAutoAppTransitionRequest::TriggerAppTransitionAnimation(
            (CAutoAppTransitionRequest *)&v59,
            v52,
            (struct IImmersiveMonitor *)ppvOut,
            v19);
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 54) + 64LL))(*((_QWORD *)this + 54));
          CAutoAppTransitionRequest::~CAutoAppTransitionRequest((CAutoAppTransitionRequest *)&v59);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
    if ( (v17 & 1) != 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 33);
      v20 = TabletModePositioner::HandleFlashDetection(this, v52);
      if ( v20 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2416LL,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          (const char *)(unsigned int)v20);
      }
      v55 = 0LL;
      v21 = v53;
      v22 = *(__int64 (__fastcall **)(__int64, GUID *, struct IAppLayout **))(*(_QWORD *)v53 + 192LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
      v23 = v22(v21, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, &v55);
      v5 = v23;
      if ( v23 < 0 )
      {
        v24 = 2420LL;
LABEL_29:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v24,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          (const char *)(unsigned int)v23);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
        TabletModeTraceLogging::ApplyLayoutOperationHelper::~ApplyLayoutOperationHelper(v67);
        goto LABEL_12;
      }
      v23 = TabletModePositioner::SetAppLayout(this, v55);
      v5 = v23;
      if ( v23 < 0 )
      {
        v24 = 2421LL;
        goto LABEL_29;
      }
      v58 = 0;
      v23 = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *, unsigned int *))(*(_QWORD *)v52 + 24LL))(v52, &v58);
      v5 = v23;
      if ( v23 < 0 )
      {
        v24 = 2426LL;
        goto LABEL_29;
      }
      for ( i = 0; i < v58; ++i )
      {
        v57 = 0LL;
        ppvOut = 0LL;
        v26 = v52;
        v27 = *(int (__fastcall **)(struct IAppLayoutOperation *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v52 + 32LL);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v57);
        if ( v27(v26, i, &GUID_f1e97d9c_cb12_4e92_88d4_cfbda2f4f34e, &v57) >= 0
          && ((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v57 + 80LL))(v57)
           || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v57 + 88LL))(v57)) )
        {
          v28 = v57;
          v29 = *(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v57 + 32LL);
          v30 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)&ppvOut);
          if ( v29(v28, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, v30) >= 0
            && TabletModePositionerHelpers::IsControlledView((TabletModePositionerHelpers *)ppvOut, v31) )
          {
            v56 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
            if ( (int)TabletModePositioner::CreateAndInitApplicationViewOperation(this, v32, &v56) >= 0 )
            {
              if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v57 + 88LL))(v57) )
              {
                (*(void (__fastcall **)(struct IApplicationViewOperation *, __int64))(*(_QWORD *)v56 + 96LL))(v56, 1LL);
                if ( (v17 & 8) != 0 )
                {
                  v60 = 0LL;
                  v61 = 0;
                  si128 = _mm_load_si128((const __m128i *)&_xmm);
                  v62 = 1;
                  v64 = 1;
                  (*(void (__fastcall **)(struct IApplicationViewOperation *, __int128 *))(*(_QWORD *)v56 + 144LL))(
                    v56,
                    &v60);
                }
                v59 = 0LL;
                (*(void (__fastcall **)(__int64, _QWORD, struct tagRECT *))(*(_QWORD *)v57 + 72LL))(v57, 0LL, &v59);
                v36 = TabletModePositioner::PositionView(v35, v34, &v59, v65, v56);
                if ( v36 < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    2459LL,
                    (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
                    (const char *)(unsigned int)v36);
                }
              }
              else if ( TabletModePositionerHelpers::IsOperableView(
                          (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))ppvOut,
                          v33) )
              {
                (*(void (__fastcall **)(struct IApplicationViewOperation *, _QWORD))(*(_QWORD *)v56 + 96LL))(v56, 0LL);
              }
              (*(void (__fastcall **)(void *, struct IApplicationViewOperation *))(*(_QWORD *)ppvOut + 320LL))(
                ppvOut,
                v56);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
          }
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvOut);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v57);
      }
      if ( (v17 & 0x20) == 0
        && (TabletModePositioner::ShouldShowLauncher(this)
         || TabletModePositioner::ShouldShowSnapAssist(this, (v17 & 2) != 0)) )
      {
        v37 = TabletModePositioner::ShowLauncherOrSnapAssistInHole((IUnknown **)this, v17);
        if ( v37 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2489LL,
            (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
            (const char *)(unsigned int)v37);
        }
      }
      else if ( (v17 & 2) != 0 && !*((_QWORD *)this + 36) )
      {
        ppvOut = 0LL;
        v38 = v52;
        v39 = *(__int64 (__fastcall **)(struct IAppLayoutOperation *, void **))(*(_QWORD *)v52 + 64LL);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvOut);
        v40 = v39(v38, &ppvOut);
        if ( v40 >= 0 )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 48LL))(ppvOut);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2499LL,
            (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
            (const char *)(unsigned int)v40);
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvOut);
      }
      v41 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 39) + 24LL))(*((_QWORD *)this + 39), v53);
      if ( v41 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2507LL,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          (const char *)(unsigned int)v41);
      }
      if ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v53 + 200LL))(v53, v54, 3LL) )
      {
        *((_BYTE *)this + 240) = 0;
        v42 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 31) + 64LL))(*((_QWORD *)this + 31));
        v43 = *((_BYTE *)this + 242);
        if ( v42 )
        {
          if ( !v43 )
          {
            *((_BYTE *)this + 242) = (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 48) + 40LL))(*((_QWORD *)this + 48)) >= 0;
          }
        }
        else if ( v43 )
        {
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 48) + 48LL))(*((_QWORD *)this + 48));
          *((_BYTE *)this + 242) = 0;
        }
        v44 = TabletModePositioner::NotifyAppLayoutChanged((IUnknown **)this, v52);
        v45 = retaddr;
        if ( v44 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2522LL,
            (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
            (const char *)(unsigned int)v44);
        }
        v46 = v53;
        v47 = v54;
        if ( TabletModeTelemetry::IsEnabled((__int64)v45) )
        {
          wil::details::static_lazy<TabletModeTelemetry>::get(
            v48,
            (void (__cdecl *)())_lambda_51d33002daa63bfc4d65f85f7f956340_::_lambda_invoker_cdecl_);
          TabletModeTelemetry::SplitViewCreated_(v49, v47, v46, v17);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
    }
    wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((CSnapComponentTelemetry::InitializeSnapFlyoutHost *)v67);
    TabletModeTraceLogging::ApplyLayoutOperationHelper::~ApplyLayoutOperationHelper(v67);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
    v5 = 0;
    goto LABEL_76;
  }
  v5 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2362LL,
    (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    (const char *)0x8007139FLL);
  return v5;
}
