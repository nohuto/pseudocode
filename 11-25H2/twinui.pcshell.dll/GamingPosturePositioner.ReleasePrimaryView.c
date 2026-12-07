/*
 * XREFs of ?ReleasePrimaryView@GamingPosturePositioner@@AEAAX_N0@Z
 * Callers:
 *     ?ControlLost@GamingPosturePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown@@@Z
 *     ?HandleFallbackForMinimizedView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?HandleViewNoLongerTracked@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@PEAUHWND__@@@Z
 *     ?MakeViewPrimary@GamingPosturePositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?OnApplicationViewChanged@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61389890@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?LogViewDiagnosticInfo@GamingPosturePositioner@@CAXPEAUIApplicationView@@AEBV?$function@$$A6AXPEAUHWND__@@PEBG1KUtagRECT@@@Z@std@@@Z
 *     ?ReleaseSecondaryView@GamingPosturePositioner@@AEAAXXZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?SetInterceptMoveAndSize@GamingPosturePositioner@@AEAAXPEAUHWND__@@_N@Z
 *     ?SetViewCloaking@GamingPosturePositioner@@CAXPEAUIApplicationView@@PEAUHWND__@@_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall GamingPosturePositioner::ReleasePrimaryView(GamingPosturePositioner *this, char a2, char a3)
{
  struct IApplicationView **v6; // rdi
  __int64 (__fastcall ***v7)(CWin32ApplicationView *, struct _GUID *, void **); // rcx
  __int64 (__fastcall ***v8)(); // rdx
  HWND v9; // rax
  int v10; // eax
  int v11; // eax
  const char *v12; // r9
  HWND v13; // [rsp+20h] [rbp-78h] BYREF
  __int128 v14; // [rsp+28h] [rbp-70h]
  __int64 (__fastcall **v15)(); // [rsp+40h] [rbp-58h] BYREF
  __int128 v16; // [rsp+48h] [rbp-50h]
  __int64 (__fastcall ***v17)(); // [rsp+78h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v6 = (struct IApplicationView **)((char *)this + 264);
  v7 = (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))*((_QWORD *)this + 33);
  if ( !v7 )
  {
    goto LABEL_16;
  }
  v13 = 0LL;
  *(_QWORD *)&v14 = &v13;
  BYTE8(v14) = a2;
  BYTE9(v14) = a3;
  v15 = off_1807C8298;
  v16 = v14;
  v17 = &v15;
  GamingPosturePositioner::LogViewDiagnosticInfo(v7, (__int64)&v15);
  if ( v17 )
  {
    v8 = &v15;
    LOBYTE(v8) = v17 != &v15;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v17)[4])(v17, v8);
  }
  if ( a3 )
  {
    if ( a2 )
    {
      v9 = v13;
      if ( !v13 )
      {
LABEL_10:
        GamingPosturePositioner::SetViewCloaking(*v6, (__int64)v9, 1u);
        goto LABEL_11;
      }
      v10 = DwmpTransitionWindow((__int64)v13, 805306386LL);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1125LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
          (const char *)(unsigned int)v10);
      }
    }
    v9 = v13;
    goto LABEL_10;
  }
LABEL_11:
  GamingPosturePositioner::SetInterceptMoveAndSize(this, (__int64)v13, 0);
  try
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61389890>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61389890>::GetImpl'::`2'::impl) )
    {
      v11 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64, _QWORD))(*(_QWORD *)*v6 + 464LL))(
              *v6,
              512LL,
              0LL);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1136LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
          (const char *)(unsigned int)v11);
      }
    }
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)v6);
    *((_BYTE *)this + 796) = 0;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x478,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      v12);
    return;
  }
LABEL_16:
  GamingPosturePositioner::ReleaseSecondaryView(this);
}
