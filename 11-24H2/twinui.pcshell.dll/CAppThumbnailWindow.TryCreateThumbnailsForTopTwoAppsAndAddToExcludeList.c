/*
 * XREFs of ?TryCreateThumbnailsForTopTwoAppsAndAddToExcludeList@CAppThumbnailWindow@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z
 * Callers:
 *     ?CreateAppThumbnail@CAppThumbnailWindow@@IEAAJXZ
 * Callees:
 *     ??$emplace_back@AEAPEAUHWND__@@@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAA?A_TAEAPEAUHWND__@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UISnapSignalData@DataEngine@TaskFlow@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?CreateThumbnailAppWithChilden@CAppThumbnailWindow@@AEAAJPEAUHWND__@@PEAPEAUIDCompThumbnail@@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_3FingerAnimationSwitchApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetTopTwoApplicationViews@CAppThumbnailWindow@@AEAAXPEAPEAUIApplicationView@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppThumbnailWindow::TryCreateThumbnailsForTopTwoAppsAndAddToExcludeList(
        CAppThumbnailWindow *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  HWND v5; // rsi
  HWND v6; // r14
  struct IApplicationView *v7; // rdx
  HWND WindowForView; // rax
  HWND v9; // rbx
  __int64 v10; // r9
  int ThumbnailAppWithChilden; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  _QWORD *v14; // r12
  __int64 v15; // r9
  _QWORD *v16; // r15
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // r8
  __int64 v20; // r8
  HWND v22; // [rsp+20h] [rbp-10h] BYREF
  HWND v23; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  ApplicationViewHelpers *v26; // [rsp+80h] [rbp+50h] BYREF
  ApplicationViewHelpers *v27; // [rsp+88h] [rbp+58h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v5 = 0LL;
  v23 = 0LL;
  v6 = 0LL;
  v22 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  CAppThumbnailWindow::TryGetTopTwoApplicationViews(this, &v27, &v26);
  if ( v27 )
  {
    WindowForView = ApplicationViewHelpers::GetWindowForView(
                      (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v27,
                      v7);
    v5 = WindowForView;
    v23 = WindowForView;
    v9 = WindowForView;
  }
  else
  {
    WindowForView = 0LL;
    v9 = 0LL;
  }
  if ( v26 )
  {
    v6 = ApplicationViewHelpers::GetWindowForView(
           (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v26,
           v7);
    v22 = v6;
    WindowForView = v9;
  }
  if ( WindowForView && v6 )
  {
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 52);
    ThumbnailAppWithChilden = CAppThumbnailWindow::CreateThumbnailAppWithChilden(
                                this,
                                v5,
                                (struct IDCompThumbnail **)this + 52,
                                v10);
    v12 = ThumbnailAppWithChilden;
    if ( ThumbnailAppWithChilden < 0 )
    {
      v13 = 524LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
        (const char *)(unsigned int)ThumbnailAppWithChilden);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v26);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v27);
      return v12;
    }
    v14 = (_QWORD *)((char *)this + 432);
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 54);
    ThumbnailAppWithChilden = CAppThumbnailWindow::CreateThumbnailAppWithChilden(
                                this,
                                v5,
                                (struct IDCompThumbnail **)this + 54,
                                v15);
    v12 = ThumbnailAppWithChilden;
    if ( ThumbnailAppWithChilden < 0 )
    {
      v13 = 525LL;
      goto LABEL_20;
    }
    v16 = (_QWORD *)((char *)this + 448);
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 56);
    ThumbnailAppWithChilden = CAppThumbnailWindow::CreateThumbnailAppWithChilden(
                                this,
                                v6,
                                (struct IDCompThumbnail **)this + 56,
                                v17);
    v12 = ThumbnailAppWithChilden;
    if ( ThumbnailAppWithChilden < 0 )
    {
      v13 = 526LL;
      goto LABEL_20;
    }
    wil::com_ptr_t<Windows::Internal::Shell::TaskFlow::DataEngine::ISnapSignalData,wil::err_exception_policy>::operator=(
      (__int64 *)this + 71,
      (__int64 *)&v27);
    wil::com_ptr_t<Windows::Internal::Shell::TaskFlow::DataEngine::ISnapSignalData,wil::err_exception_policy>::operator=(
      (__int64 *)this + 72,
      (__int64 *)&v26);
    *((_QWORD *)this + 73) = v5;
    *((_QWORD *)this + 74) = v6;
    LOBYTE(v18) = 1;
    ThumbnailAppWithChilden = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v14 + 152LL))(
                                *v14,
                                *((_QWORD *)this + 8),
                                v18);
    v12 = ThumbnailAppWithChilden;
    if ( ThumbnailAppWithChilden < 0 )
    {
      v13 = 542LL;
      goto LABEL_20;
    }
    LOBYTE(v19) = 1;
    ThumbnailAppWithChilden = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v16 + 152LL))(
                                *v16,
                                *v14,
                                v19);
    v12 = ThumbnailAppWithChilden;
    if ( ThumbnailAppWithChilden < 0 )
    {
      v13 = 543LL;
      goto LABEL_20;
    }
    LOBYTE(v20) = 1;
    ThumbnailAppWithChilden = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 52) + 152LL))(
                                *((_QWORD *)this + 52),
                                *v16,
                                v20);
    v12 = ThumbnailAppWithChilden;
    if ( ThumbnailAppWithChilden < 0 )
    {
      v13 = 544LL;
      goto LABEL_20;
    }
    std::vector<HWND__ *>::emplace_back<HWND__ * &>(a2, &v23);
    std::vector<HWND__ *>::emplace_back<HWND__ * &>(a2, &v22);
    *((_QWORD *)this + 22) = v22;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v26);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v27);
  return 0LL;
}
