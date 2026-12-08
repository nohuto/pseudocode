/*
 * XREFs of ?CacheAllVisibleAppsOnMonitor@CAppThumbnailWindow@@IEAAJXZ
 * Callers:
 *     ?Open@CAppThumbnailWindow@@QEAAJXZ
 * Callees:
 *     ??$_Emplace_reallocate@AEBV?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@wil@@QEAV23@AEBV23@@Z
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?IsViewVisibleOnMonitor@MultitaskingViewGestureHandlerHelpers@@YA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@PEAUHMONITOR__@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenGTGAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppThumbnailWindow::CacheAllVisibleAppsOnMonitor(
        CAppThumbnailWindow *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rdx
  unsigned int i; // edi
  __int64 v11; // rax
  __int64 v12; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  unsigned int v15; // [rsp+50h] [rbp+20h] BYREF
  MultitaskingViewGestureHandlerHelpers *v16; // [rsp+58h] [rbp+28h] BYREF
  __int64 *v17; // [rsp+60h] [rbp+30h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenGTGAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenGTGAnimations>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v15 = 0;
  v17 = 0LL;
  v5 = (__int64 *)*((_QWORD *)this + 4);
  v6 = *v5;
  v17 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64 **))(v6 + 32))(v5, &v17);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 1721LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_14;
  }
  v7 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*v17 + 24))(v17, &v15);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 1722LL;
    goto LABEL_5;
  }
  for ( i = 0; i < v15; ++i )
  {
    v16 = 0LL;
    v11 = *v17;
    v16 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, GUID *, MultitaskingViewGestureHandlerHelpers **))(v11 + 32))(
           v17,
           i,
           &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
           &v16) >= 0
      && MultitaskingViewGestureHandlerHelpers::IsViewVisibleOnMonitor(
           v16,
           *((struct IApplicationView **)this + 16),
           *((struct IVirtualDesktop **)this + 19),
           v12) )
    {
      if ( *((_QWORD *)this + 69) == *((_QWORD *)this + 70) )
      {
        std::vector<wil::com_ptr_t<IWinRTApplicationView,wil::err_exception_policy>>::_Emplace_reallocate<wil::com_ptr_t<IWinRTApplicationView,wil::err_exception_policy> const &>(
          (__int64 **)this + 68,
          *((__int64 **)this + 69),
          (__int64 *)&v16);
      }
      else
      {
        wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
          *((_QWORD **)this + 69),
          (struct IInspectable *)v16);
        *((_QWORD *)this + 69) += 8LL;
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
  }
  v8 = 0;
LABEL_14:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
  return v8;
}
