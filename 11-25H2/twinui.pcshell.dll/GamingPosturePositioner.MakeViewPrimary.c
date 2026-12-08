/*
 * XREFs of ?MakeViewPrimary@GamingPosturePositioner@@AEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     ?ControlGained@GamingPosturePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@@Z
 *     ?HandleUwpApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@_N@Z
 *     ?HandleViewFallbackWorker@GamingPosturePositioner@@AEAAX_N0@Z
 *     ?HandleViewNoLongerTracked@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@PEAUHWND__@@@Z
 *     ?HandleViewRecovery@GamingPosturePositioner@@AEAAXXZ
 *     ?HandleWin32ApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?OnApplicationViewChanged@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?OnShellTrackedWindowPosChanged@GamingPosturePositioner@@UEAAXPEAUHWND__@@PEAUIApplicationView@@HKUtagRECT@@@Z
 *     _lambda_fbb4b5aeb25f82260a577e3fcdac622a_::operator()
 * Callees:
 *     ??$MadeGamingHomeAppViewPrimary@AEAPEAUHWND__@@AEA_N@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEA_N@Z
 *     ??$RootViewIsAlreadyPrimary@AEAPEAUHWND__@@AEAPEAU1@@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@0@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ??4?$com_ptr_t@UISnapSignalData@DataEngine@TaskFlow@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58959985@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61389890@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61466315@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ArrangeViewForFullScreen@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?CancelViewFallbackTimer@GamingPosturePositioner@@AEAAXXZ
 *     ?CanMaximizeWindow@ApplicationViewHelpers@@YA_NPEAUHWND__@@@Z
 *     ?CanResizeWindow@ApplicationViewHelpers@@YA_NPEAUHWND__@@@Z
 *     ?DemotePrimaryViewToSecondary@GamingPosturePositionerTelemetryProvider@@SAXXZ
 *     ?GetMainMonitor@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIImmersiveMonitor@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?GetRootSwitchableView@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@PEAUIApplicationView@@@Z
 *     ?GetSecondaryView@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@PEAUIApplicationView@@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?IsFullScreenWindow@GamingPosturePositioner@@AEAA_NPEAUHWND__@@@Z
 *     ?IsGamingAppView@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?IsWin32ApplicationView@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?LogViewDiagnosticInfo@GamingPosturePositioner@@CAXPEAUIApplicationView@@AEBV?$function@$$A6AXPEAUHWND__@@PEBG1KUtagRECT@@KK@Z@std@@@Z
 *     ?MaximizeWin32View@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@PEAUHWND__@@@Z
 *     ?PromoteSecondaryViewToPrimary@GamingPosturePositionerTelemetryProvider@@SAXXZ
 *     ?ReleasePrimaryView@GamingPosturePositioner@@AEAAX_N0@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?SetInterceptMoveAndSize@GamingPosturePositioner@@AEAAXPEAUHWND__@@_N@Z
 *     ?SetViewCloaking@GamingPosturePositioner@@CAXPEAUIApplicationView@@PEAUHWND__@@_N@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall GamingPosturePositioner::MakeViewPrimary(
        GamingPosturePositioner *this,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3))
{
  __int64 (__fastcall ***v4)(CWin32ApplicationView *, struct _GUID *, void **); // rbx
  __int64 v5; // rcx
  _QWORD *v6; // rdx
  struct IApplicationView *v7; // rdx
  HWND WindowForView; // rsi
  struct IUnknown **v9; // r13
  struct IUnknown *v10; // rdx
  GamingPosturePositioner *v12; // rcx
  GamingPosturePositioner *v13; // rcx
  HWND v14; // rdx
  int v15; // eax
  wil::details::in1diag3 *v16; // rcx
  __int64 v17; // rdx
  HWND v18; // rdx
  char v19; // r15
  struct IUnknown *v20; // rdx
  __int64 *SecondaryView; // rax
  __int64 v22; // rcx
  int v23; // eax
  _BOOL8 v24; // rsi
  struct IApplicationView *v25; // rdx
  HWND v26; // rax
  __int64 v27; // r15
  int v28; // eax
  int v29; // eax
  _QWORD *v30; // rdx
  int v31; // eax
  HWND WindowW; // rax
  char v33[8]; // [rsp+40h] [rbp-108h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-100h] BYREF
  struct IUnknown *v35; // [rsp+50h] [rbp-F8h] BYREF
  struct IUnknown *v36; // [rsp+58h] [rbp-F0h] BYREF
  HWND v37[2]; // [rsp+60h] [rbp-E8h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp-D8h] BYREF
  __int128 v39; // [rsp+80h] [rbp-C8h] BYREF
  _QWORD v40[7]; // [rsp+90h] [rbp-B8h] BYREF
  _QWORD *v41; // [rsp+C8h] [rbp-80h]
  _QWORD v42[7]; // [rsp+D0h] [rbp-78h] BYREF
  _QWORD *v43; // [rsp+108h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v4 = 0LL;
  hWnd = 0LL;
  v40[0] = off_1807C8238;
  v40[1] = &hWnd;
  v41 = v40;
  GamingPosturePositioner::LogViewDiagnosticInfo(a2, (__int64)v40);
  v5 = (__int64)v41;
  if ( v41 )
  {
    v6 = v40;
    LOBYTE(v6) = v41 != v40;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v41 + 32LL))(v41, v6);
  }
  GamingPosturePositioner::GetRootSwitchableView(v5, (__int64 *)&v35, (struct IUnknown *)a2);
  WindowForView = ApplicationViewHelpers::GetWindowForView(
                    (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v35,
                    v7);
  v37[0] = WindowForView;
  v9 = (struct IUnknown **)((char *)this + 264);
  v10 = (struct IUnknown *)*((_QWORD *)this + 33);
  if ( v10 && (unsigned int)SHIsSameObject(v35, v10) )
  {
    GamingPosturePositionerTelemetryProvider::RootViewIsAlreadyPrimary<HWND__ * &,HWND__ * &>(
      (__int64 *)&hWnd,
      (__int64 *)v37);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v35);
    return 0LL;
  }
  *((_QWORD *)this + 101) = 0LL;
  *((_DWORD *)this + 204) = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_58959985>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58959985>::GetImpl'::`2'::impl) )
  {
    GamingPosturePositioner::ArrangeViewForFullScreen(this, a2);
    goto LABEL_24;
  }
  if ( GamingPosturePositioner::IsWin32ApplicationView(v12, (struct IApplicationView *)a2) )
  {
    if ( ApplicationViewHelpers::CanMaximizeWindow((ApplicationViewHelpers *)hWnd, v14) )
    {
      GamingPosturePositioner::MaximizeWin32View(this, (struct IApplicationView *)a2, (__int64)hWnd);
      goto LABEL_22;
    }
    GamingPosturePositioner::GetMainMonitor((__int64)this, (__int64 *)&v36);
    *(_OWORD *)v37 = 0LL;
    Rect = 0LL;
    v15 = ((__int64 (__fastcall *)(struct IUnknown *, HWND *))v36->lpVtbl[3].Release)(v36, v37);
    v16 = retaddr;
    if ( v15 >= 0 )
    {
      if ( !GetWindowRect(hWnd, &Rect) )
      {
        goto LABEL_21;
      }
      v39 = 0LL;
      if ( ApplicationViewHelpers::CanResizeWindow((ApplicationViewHelpers *)hWnd, v18) )
      {
        v39 = *(_OWORD *)v37;
      }
      else
      {
        LODWORD(v39) = LODWORD(v37[0]) + (Rect.left + LODWORD(v37[1]) - Rect.right - LODWORD(v37[0])) / 2;
        DWORD1(v39) = HIDWORD(v37[0]) + (HIDWORD(v37[1]) + Rect.top - Rect.bottom - HIDWORD(v37[0])) / 2;
        DWORD2(v39) = v39 + Rect.right - Rect.left;
        HIDWORD(v39) = DWORD1(v39) + Rect.bottom - Rect.top;
      }
      if ( *(_OWORD *)&Rect == v39 )
      {
        goto LABEL_21;
      }
      v15 = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD, __int128 *, _DWORD, int, int))(**((_QWORD **)this + 30)
                                                                                          + 24LL))(
              *((_QWORD *)this + 30),
              hWnd,
              0LL,
              &v39,
              0,
              3,
              1);
      v16 = retaddr;
      if ( v15 >= 0 )
      {
        goto LABEL_21;
      }
      v17 = 1231LL;
    }
    else
    {
      v17 = 1212LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v16,
      v17,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      (const char *)(unsigned int)v15);
LABEL_21:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v36);
LABEL_22:
    if ( IsIconic(hWnd) )
    {
      PostMessageW(hWnd, 0x112u, 0xF120uLL, 0LL);
    }
  }
LABEL_24:
  v19 = 1;
  v36 = 0LL;
  v20 = (struct IUnknown *)*((_QWORD *)this + 34);
  if ( v20 && (unsigned int)SHIsSameObject(v35, v20) )
  {
    GamingPosturePositionerTelemetryProvider::PromoteSecondaryViewToPrimary((__int64)v13);
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 34);
  }
  if ( GamingPosturePositioner::IsWin32ApplicationView(v13, (struct IApplicationView *)v35)
    && !GamingPosturePositioner::IsFullScreenWindow(this, WindowForView) )
  {
    SecondaryView = GamingPosturePositioner::GetSecondaryView((RTL_SRWLOCK *)this, (__int64 *)v37, v35);
    wil::com_ptr_t<Windows::Internal::Shell::TaskFlow::DataEngine::ISnapSignalData,wil::err_exception_policy>::operator=(
      (__int64 *)&v36,
      SecondaryView);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v37);
    v4 = (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v36;
    if ( v36 )
    {
      if ( (unsigned int)SHIsSameObject(v36, *v9) )
      {
        GamingPosturePositionerTelemetryProvider::DemotePrimaryViewToSecondary(v22);
        v19 = 0;
      }
    }
  }
  v23 = DwmpBeginTransitionRequest(34LL);
  v24 = v23 >= 0;
  GamingPosturePositioner::ReleasePrimaryView(this, v23 >= 0, v19);
  v26 = ApplicationViewHelpers::GetWindowForView(
          (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v35,
          v25);
  v27 = (__int64)v26;
  if ( v24 )
  {
    if ( v26 )
    {
      v28 = DwmpTransitionWindow((__int64)v26, 272760851LL);
      if ( v28 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1285LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
          (const char *)(unsigned int)v28);
      }
    }
  }
  GamingPosturePositioner::SetViewCloaking((struct IApplicationView *)v35, v27, 0);
  if ( v24 )
  {
    v29 = DwmpEndTransitionRequest(34LL);
    if ( v29 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1293LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
        (const char *)(unsigned int)v29);
    }
  }
  wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::operator=(
    (__int64 *)this + 33,
    v35);
  GamingPosturePositioner::SetInterceptMoveAndSize(this, (__int64)hWnd, 1);
  GamingPosturePositioner::CancelViewFallbackTimer(this);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61466315>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61466315>::GetImpl'::`2'::impl) )
  {
    *((_QWORD *)this + 100) = 0LL;
  }
  if ( v4 )
  {
    v37[0] = 0LL;
    v42[0] = off_1807C8208;
    v42[1] = v37;
    v43 = v42;
    GamingPosturePositioner::LogViewDiagnosticInfo(v4, (__int64)v42);
    if ( v43 )
    {
      v30 = v42;
      LOBYTE(v30) = v43 != v42;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v43 + 32LL))(v43, v30);
    }
    GamingPosturePositioner::SetViewCloaking((struct IApplicationView *)v4, (__int64)v37[0], 0);
    wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::operator=(
      (__int64 *)this + 34,
      (IUnknown *)v4);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61389890>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61389890>::GetImpl'::`2'::impl) )
  {
    v31 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, __int64))(*v9)->lpVtbl[19].AddRef)(*v9, 512LL, 512LL);
    if ( v31 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1319LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
        (const char *)(unsigned int)v31);
    }
  }
  if ( GamingPosturePositioner::IsGamingAppView(this, (struct IApplicationView *)a2) )
  {
    v33[0] = 0;
    if ( !*((_BYTE *)this + 793) )
    {
      WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
      if ( WindowW )
      {
        PostMessageW(WindowW, 0x5DAu, 0LL, 0LL);
        *((_BYTE *)this + 793) = 1;
        v33[0] = 1;
      }
    }
    GamingPosturePositionerTelemetryProvider::MadeGamingHomeAppViewPrimary<HWND__ * &,bool &>((__int64 *)&hWnd, v33);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v36);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v35);
  return 0LL;
}
