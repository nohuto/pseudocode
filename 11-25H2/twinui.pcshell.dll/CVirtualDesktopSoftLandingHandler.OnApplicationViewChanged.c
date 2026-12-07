/*
 * XREFs of ?OnApplicationViewChanged@CVirtualDesktopSoftLandingHandler@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddWindow@CVirtualDesktopSoftLandingHandler@@AEAAJPEAUHWND__@@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?remove@?$list@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAA@AEBQEAUHWND__@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VDSLTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVirtualDesktopSoftLandingHandler::OnApplicationViewChanged(
        __int64 a1,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        int a3,
        __int64 a4)
{
  struct IApplicationView *v7; // rdx
  const char *v8; // r9
  int v9; // ebx
  int v10; // ebx
  int v11; // eax
  struct IApplicationView *v12; // rdx
  HWND WindowForView; // rax
  __int64 v14; // r8
  __int64 result; // rax
  _QWORD v16[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_VDSLTest>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VDSLTest>::GetImpl'::`2'::impl,
      1u,
      0,
      a4);
    if ( a3 )
    {
      v9 = a3 - 1;
      if ( !v9 )
      {
        goto LABEL_6;
      }
      v10 = v9 - 9;
      if ( v10 )
      {
        if ( v10 != 1 )
        {
          return 0LL;
        }
LABEL_6:
        v16[0] = ApplicationViewHelpers::GetWindowForView(a2, v7);
        if ( v16[0] )
        {
          std::list<HWND__ *>::remove(a1 + 168, v16);
        }
        return 0LL;
      }
    }
    LODWORD(v16[0]) = 0;
    v11 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **), _QWORD *))(*a2)[27])(
            a2,
            v16);
    if ( v11 >= 0 )
    {
      if ( LODWORD(v16[0]) )
      {
        WindowForView = ApplicationViewHelpers::GetWindowForView(a2, v12);
        if ( WindowForView )
        {
          CVirtualDesktopSoftLandingHandler::AddWindow(
            (CVirtualDesktopSoftLandingHandler *)(a1 - 16),
            WindowForView,
            v14,
            (__int64)v8);
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        51LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopsoftlandinghandler.cpp",
        (const char *)(unsigned int)v11);
    }
    return 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x48,
                           (unsigned int)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopsoftlandinghandler.cpp",
                           v8);
  }
  return result;
}
