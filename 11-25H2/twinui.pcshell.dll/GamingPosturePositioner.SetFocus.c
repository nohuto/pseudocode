/*
 * XREFs of ?SetFocus@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@_N@Z
 * Callers:
 *     ?ControlGained@GamingPosturePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@@Z
 *     ?HandleUwpApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@_N@Z
 *     ?HandleViewFallbackWorker@GamingPosturePositioner@@AEAAX_N0@Z
 *     ?HandleViewRecovery@GamingPosturePositioner@@AEAAXXZ
 *     ?HandleWin32ApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?OnApplicationViewChanged@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     _lambda_fbb4b5aeb25f82260a577e3fcdac622a_::operator()
 * Callees:
 *     ??$SkippedFocusingViewForNonZbidDesktopForeground@AEAPEAUHWND__@@I@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@$$QEAI@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61200223@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61315275@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?LogViewDiagnosticInfo@GamingPosturePositioner@@CAXPEAUIApplicationView@@AEBV?$function@$$A6AXPEAUHWND__@@PEBG1KUtagRECT@@@Z@std@@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall GamingPosturePositioner::SetFocus(
        GamingPosturePositioner *this,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        char a3)
{
  HWND ForegroundWindow; // rax
  HWND v7; // rsi
  __int64 v8; // rdi
  int (__fastcall *v9)(__int64, HWND, __int64 *); // rbx
  char v10; // bl
  _QWORD *v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  int v15; // [rsp+20h] [rbp-39h] BYREF
  int v16; // [rsp+24h] [rbp-35h] BYREF
  __int64 v17; // [rsp+28h] [rbp-31h] BYREF
  HWND v18[2]; // [rsp+30h] [rbp-29h] BYREF
  _QWORD v19[7]; // [rsp+40h] [rbp-19h] BYREF
  _QWORD *v20; // [rsp+78h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61315275>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61315275>::GetImpl'::`2'::impl) )
  {
    goto LABEL_15;
  }
  if ( a3 )
  {
    goto LABEL_15;
  }
  ForegroundWindow = GetForegroundWindow();
  v7 = ForegroundWindow;
  v18[0] = ForegroundWindow;
  if ( !ForegroundWindow )
  {
    goto LABEL_15;
  }
  v16 = 0;
  if ( !(unsigned int)GetWindowBand((__int64)ForegroundWindow, (__int64)&v16) || v16 == 1 )
  {
    goto LABEL_15;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61200223>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61200223>::GetImpl'::`2'::impl)
    || ((v17 = 0LL,
         v15 = 0,
         v8 = *((_QWORD *)this + 25),
         v9 = *(int (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v8 + 48LL),
         wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v17),
         v9(v8, v7, &v17) < 0)
     || !v17
     || (*(int (__fastcall **)(__int64, const wchar_t *, int *))(*(_QWORD *)v17 + 152LL))(
          v17,
          L"Microsoft.XboxGamingOverlay_8wekyb3d8bbwe!App",
          &v15) < 0
     || !v15
      ? (v10 = 0)
      : (v10 = 1),
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v17),
        v10) )
  {
    v15 = v16;
    GamingPosturePositionerTelemetryProvider::SkippedFocusingViewForNonZbidDesktopForeground<HWND__ * &,unsigned int>(
      (__int64 *)v18,
      &v15);
  }
  else
  {
LABEL_15:
    v19[0] = off_1807C8088;
    v20 = v19;
    GamingPosturePositioner::LogViewDiagnosticInfo(a2, (__int64)v19);
    if ( v20 )
    {
      v11 = v19;
      LOBYTE(v11) = v20 != v19;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v20 + 32LL))(v20, v11);
    }
    v12 = *((_QWORD *)this + 28);
    if ( v12 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2940LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
          (const char *)(unsigned int)v13);
      }
    }
    v14 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **)))(*a2)[6])(a2);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2943LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
        (const char *)(unsigned int)v14);
    }
    *((_BYTE *)this + 796) = 1;
  }
}
