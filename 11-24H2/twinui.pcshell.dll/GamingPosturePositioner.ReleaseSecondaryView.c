/*
 * XREFs of ?ReleaseSecondaryView@GamingPosturePositioner@@AEAAXXZ
 * Callers:
 *     ?OnApplicationViewChanged@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?ReleasePrimaryView@GamingPosturePositioner@@AEAAX_N0@Z
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?LogViewDiagnosticInfo@GamingPosturePositioner@@CAXPEAUIApplicationView@@AEBV?$function@$$A6AXPEAUHWND__@@PEBG1KUtagRECT@@@Z@std@@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?SetViewCloaking@GamingPosturePositioner@@CAXPEAUIApplicationView@@PEAUHWND__@@_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall GamingPosturePositioner::ReleaseSecondaryView(GamingPosturePositioner *this)
{
  __int64 (__fastcall ****v1)(CWin32ApplicationView *, struct _GUID *, void **); // rbx
  __int64 (__fastcall ***v2)(CWin32ApplicationView *, struct _GUID *, void **); // rcx
  struct IApplicationView *v3; // rdx
  _QWORD *v4; // rdx
  HWND WindowForView; // rax
  const char *v6; // r9
  _QWORD v7[7]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD *v8; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v1 = (__int64 (__fastcall ****)(CWin32ApplicationView *, struct _GUID *, void **))((char *)this + 264);
  v2 = (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))*((_QWORD *)this + 33);
  if ( v2 )
  {
    v7[0] = off_1807B62D8;
    v8 = v7;
    GamingPosturePositioner::LogViewDiagnosticInfo(v2, (__int64)v7);
    if ( v8 )
    {
      v4 = v7;
      LOBYTE(v4) = v8 != v7;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v8 + 32LL))(v8, v4);
    }
    try
    {
      WindowForView = ApplicationViewHelpers::GetWindowForView(*v1, v3);
      if ( WindowForView )
      {
        GamingPosturePositioner::SetViewCloaking((struct IApplicationView *)*v1, (__int64)WindowForView, 1u);
      }
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)v1);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x471,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
        v6);
    }
  }
}
