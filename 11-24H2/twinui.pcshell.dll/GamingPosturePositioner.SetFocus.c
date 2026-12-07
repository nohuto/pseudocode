/*
 * XREFs of ?SetFocus@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@_N@Z
 * Callers:
 *     ?ControlGained@GamingPosturePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@@Z
 *     ?HandleUwpApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@_N@Z
 *     ?HandleViewFallbackWorker@GamingPosturePositioner@@AEAAX_N0@Z
 *     ?HandleViewRecovery@GamingPosturePositioner@@AEAAXXZ
 *     ?HandleWin32ApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?OnApplicationViewChanged@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     _lambda_0ac9b06271feb3a2072043de522ee824_::operator()
 * Callees:
 *     ??$SkippedFocusingViewForNonZbidDesktopForeground@AEAPEAUHWND__@@I@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@$$QEAI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61315275@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?LogViewDiagnosticInfo@GamingPosturePositioner@@CAXPEAUIApplicationView@@AEBV?$function@$$A6AXPEAUHWND__@@PEBG1KUtagRECT@@@Z@std@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall GamingPosturePositioner::SetFocus(
        GamingPosturePositioner *this,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        char a3)
{
  HWND ForegroundWindow; // rax
  _QWORD *v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  int v10; // eax
  int v11; // [rsp+20h] [rbp-60h] BYREF
  int v12; // [rsp+24h] [rbp-5Ch] BYREF
  HWND v13; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v14[7]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD *v15; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61315275>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61315275>::GetImpl'::`2'::impl)
    && !a3
    && (ForegroundWindow = GetForegroundWindow(), (v13 = ForegroundWindow) != 0LL)
    && (v11 = 0, (unsigned int)GetWindowBand((__int64)ForegroundWindow, (__int64)&v11))
    && v11 != 1 )
  {
    v12 = v11;
    GamingPosturePositionerTelemetryProvider::SkippedFocusingViewForNonZbidDesktopForeground<HWND__ * &,unsigned int>(
      (__int64 *)&v13,
      &v12);
  }
  else
  {
    v14[0] = off_1807B60F8;
    v15 = v14;
    GamingPosturePositioner::LogViewDiagnosticInfo(a2, (__int64)v14);
    if ( v15 )
    {
      v7 = v14;
      LOBYTE(v7) = v15 != v14;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v15 + 32LL))(v15, v7);
    }
    v8 = *((_QWORD *)this + 27);
    if ( v8 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2870LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
          (const char *)(unsigned int)v9);
      }
    }
    v10 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **)))(*a2)[6])(a2);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2873LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
        (const char *)(unsigned int)v10);
    }
    *((_BYTE *)this + 788) = 1;
  }
}
