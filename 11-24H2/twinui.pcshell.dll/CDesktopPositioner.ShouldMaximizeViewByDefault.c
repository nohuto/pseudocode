/*
 * XREFs of ?ShouldMaximizeViewByDefault@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewPosition@@@Z
 *     ?ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     ?InitializePositionWithShowCommand@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@PEAKPEAUtagRECT@@@Z
 *     ?SetPositionOfExistingView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAKPEAUtagRECT@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MaximizeWindow@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?ShouldMaximizeOnSmallScreenDevice@@YA_NPEAUIApplicationView@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsMaximizableTopLevelAppWindow
 */

// Hidden C++ exception states: #wind=2
char __fastcall CDesktopPositioner::ShouldMaximizeViewByDefault(
        CDesktopPositioner *this,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3))
{
  char v4; // di
  __int64 (__fastcall **v6)(CWin32ApplicationView *, struct _GUID *, void **); // rax
  unsigned int v7; // ebx
  struct IApplicationView *v8; // rdx
  HWND WindowForView; // rbp
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MaximizeWindow>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MaximizeWindow>::GetImpl'::`2'::impl);
  v4 = 0;
  if ( !*((_BYTE *)this + 576) )
  {
    return 0;
  }
  v6 = *a2;
  v13 = 0LL;
  v7 = (unsigned int)(*v6)((CWin32ApplicationView *)a2, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, (void **)&v13) >> 31;
  WindowForView = ApplicationViewHelpers::GetWindowForView(a2, v8);
  if ( IsWindow(WindowForView) )
  {
    if ( !IsMaximizableTopLevelAppWindow((ApplicationViewHelpers *)WindowForView) )
    {
      goto LABEL_10;
    }
    if ( (_BYTE)v7 )
    {
LABEL_9:
      v4 = 1;
      goto LABEL_10;
    }
  }
  else if ( (_BYTE)v7 )
  {
    goto LABEL_10;
  }
  if ( ShouldMaximizeOnSmallScreenDevice(a2, v10, v11, v12) )
  {
    goto LABEL_9;
  }
LABEL_10:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v13);
  return v4;
}
