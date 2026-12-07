/*
 * XREFs of ?GetChromeConfigurationForView@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 * Callers:
 *     ?GetChromeConfigurationForView@GamingPosturePositioner@@W7EAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateTitlebarConfiguration@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIApplicationViewTitlebarConfiguration@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?LogViewDiagnosticInfo@GamingPosturePositioner@@CAXPEAUIApplicationView@@AEBV?$function@$$A6AXPEAUHWND__@@PEBG1KUtagRECT@@@Z@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall GamingPosturePositioner::GetChromeConfigurationForView(
        GamingPosturePositioner *this,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        int *a3,
        struct IApplicationViewTitlebarConfiguration **a4)
{
  struct IApplicationViewTitlebarConfiguration *v7; // rcx
  _QWORD *v8; // rdx
  __int64 v9[2]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v10[7]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD *v11; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *a4 = 0LL;
  *a3 = 0;
  if ( *((_BYTE *)this + 792) )
  {
    v7 = *(struct IApplicationViewTitlebarConfiguration **)GamingPosturePositioner::CreateTitlebarConfiguration(
                                                             (__int64)this,
                                                             (volatile signed __int32 *)v9);
    if ( v7 )
    {
      *a4 = v7;
      (*(void (__fastcall **)(struct IApplicationViewTitlebarConfiguration *))(*(_QWORD *)v7 + 8LL))(v7);
    }
    else
    {
      *a4 = 0LL;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v9);
    v10[0] = off_1807C83E8;
    v11 = v10;
    GamingPosturePositioner::LogViewDiagnosticInfo(a2, (__int64)v10);
    if ( v11 )
    {
      v8 = v10;
      LOBYTE(v8) = v11 != v10;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v11 + 32LL))(v11, v8);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      693LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
