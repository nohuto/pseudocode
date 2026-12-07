/*
 * XREFs of _lambda_b10914ca09f46aa58d145798e333119d_::operator()
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_ad7827bfb3dbb66a9569f8fb71f48dcd___::Invoke
 * Callees:
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??$IgnoredDisplaySettingsChange@AEBKAEAY0BA@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEBKAEAY0BA@$$CBG@Z
 *     ??$RunningDispatchedWork@AEAY0BG@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAY0BG@$$CBG@Z
 *     ??1?$_Non_trivial_move@U?$_Optional_construct_base@VActivityThreadWatcher@wil@@@std@@VActivityThreadWatcher@wil@@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58959985@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59072773@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61372256@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ArrangeViewForFullScreen@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?GetForegroundRootSwitchableView@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?GetMainMonitor@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIImmersiveMonitor@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?HandleFallbackForMinimizedView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?IsViewManaged@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?IsWin32ApplicationView@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?SetUwpViewFullScreen@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall lambda_b10914ca09f46aa58d145798e333119d_::operator()(__int64 a1)
{
  wil::ActivityThreadWatcher *v2; // rax
  const WCHAR *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rax
  char v6; // r14
  struct IApplicationView *v7; // rdx
  HWND WindowForView; // rax
  BOOL v9; // eax
  __int64 (__fastcall ****v10)(CWin32ApplicationView *, struct _GUID *, void **); // rcx
  char IsEnabled; // al
  __int64 (__fastcall ****v12)(CWin32ApplicationView *, struct _GUID *, void **); // rcx
  struct IApplicationView *v13; // rdx
  HWND v14; // rax
  BOOL v15; // eax
  GamingPosturePositioner *v16; // rcx
  struct IUnknown *v17; // rdx
  __int64 *v18; // rcx
  __int64 v19; // rax
  unsigned int i; // r15d
  __int64 v21; // rbx
  int (__fastcall *v22)(__int64, _QWORD, GUID *, struct IApplicationView **); // rdi
  GamingPosturePositioner *v23; // rcx
  struct IImmersiveMonitor *v25[2]; // [rsp+30h] [rbp-89h] BYREF
  _BYTE v26[96]; // [rsp+40h] [rbp-79h] BYREF
  _BYTE v27[112]; // [rsp+A0h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]
  struct IUnknown *v29; // [rsp+128h] [rbp+6Fh] BYREF
  struct IApplicationView *v30; // [rsp+130h] [rbp+77h] BYREF
  __int64 v31; // [rsp+138h] [rbp+7Fh] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_58959985>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58959985>::GetImpl'::`2'::impl) )
  {
    v26[80] = 0;
    v2 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread(
           (wil::ActivityThreadWatcher *)v27,
           "DisplaySettingsChange\\DispatchedWork");
    std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
      (wil::ActivityThreadWatcher *)v26,
      (__int64)v2);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v27);
    GamingPosturePositionerTelemetryProvider::RunningDispatchedWork<unsigned short const (&)[22]>(v3);
    v5 = *(_QWORD *)(a1 + 8);
    if ( !*(_QWORD *)(v5 + 192) )
    {
      if ( !GetSystemMetrics(0x2000) )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1579LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
          (const char *)0x8000FFFFLL);
      }
      goto LABEL_20;
    }
    v6 = 0;
    if ( *(_QWORD *)(v5 + 264) )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61372256>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61372256>::GetImpl'::`2'::impl) )
      {
        WindowForView = ApplicationViewHelpers::GetWindowForView(
                          *(__int64 (__fastcall ****)(CWin32ApplicationView *, struct _GUID *, void **))(*(_QWORD *)(a1 + 8) + 264LL),
                          v7);
        v9 = IsIconic(WindowForView);
        v10 = *(__int64 (__fastcall *****)(CWin32ApplicationView *, struct _GUID *, void **))(a1 + 8);
        if ( v9 )
        {
          GamingPosturePositioner::GetForegroundRootSwitchableView((__int64)v10, (__int64 *)&v29);
          if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)(*(_QWORD *)(a1 + 8) + 264LL), v29) )
          {
            GamingPosturePositioner::HandleFallbackForMinimizedView(
              *(GamingPosturePositioner **)(a1 + 8),
              *(struct IUnknown **)(*(_QWORD *)(a1 + 8) + 264LL));
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v29);
        }
        else
        {
          GamingPosturePositioner::ArrangeViewForFullScreen((GamingPosturePositioner *)v10, v10[33]);
        }
        goto LABEL_20;
      }
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_59072773>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59072773>::GetImpl'::`2'::impl);
      v12 = *(__int64 (__fastcall *****)(CWin32ApplicationView *, struct _GUID *, void **))(a1 + 8);
      if ( IsEnabled )
      {
        GamingPosturePositioner::GetForegroundRootSwitchableView((__int64)v12, (__int64 *)&v29);
        if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)(*(_QWORD *)(a1 + 8) + 264LL), v29) )
        {
          v14 = ApplicationViewHelpers::GetWindowForView(
                  *(__int64 (__fastcall ****)(CWin32ApplicationView *, struct _GUID *, void **))(*(_QWORD *)(a1 + 8)
                                                                                               + 264LL),
                  v13);
          v15 = IsIconic(v14);
          v16 = *(GamingPosturePositioner **)(a1 + 8);
          v17 = (struct IUnknown *)*((_QWORD *)v16 + 33);
          if ( v15 )
          {
            GamingPosturePositioner::HandleFallbackForMinimizedView(v16, v17);
          }
          else
          {
            GamingPosturePositioner::ArrangeViewForFullScreen(
              v16,
              (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v17);
          }
          v6 = 1;
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v29);
        if ( v6 )
        {
          goto LABEL_20;
        }
      }
      else
      {
        GamingPosturePositioner::ArrangeViewForFullScreen((GamingPosturePositioner *)v12, v12[33]);
      }
    }
    GamingPosturePositionerTelemetryProvider::IgnoredDisplaySettingsChange<unsigned long const &,unsigned short const (&)[16]>(
      (_DWORD *)(a1 + 16),
      v4);
LABEL_20:
    std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v26);
    return 0LL;
  }
  GamingPosturePositioner::GetMainMonitor(*(_QWORD *)(a1 + 8), (__int64 *)v25);
  v31 = 0LL;
  v18 = *(__int64 **)(*(_QWORD *)(a1 + 8) + 200LL);
  v19 = *v18;
  v31 = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, __int64 *))(v19 + 24))(v18, &v31) >= 0 )
  {
    LODWORD(v29) = 0;
    (*(void (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v31 + 24LL))(v31, &v29);
    for ( i = 0; i < (unsigned int)v29; ++i )
    {
      v30 = 0LL;
      v21 = v31;
      v22 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IApplicationView **))(*(_QWORD *)v31 + 32LL);
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v30);
      if ( v22(v21, i, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, &v30) >= 0
        && GamingPosturePositioner::IsViewManaged(
             *(GamingPosturePositioner **)(a1 + 8),
             (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v30)
        && !GamingPosturePositioner::IsWin32ApplicationView(v23, v30) )
      {
        GamingPosturePositioner::SetUwpViewFullScreen(
          *(GamingPosturePositioner **)(a1 + 8),
          (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v30,
          (struct IImmersiveApplication **)v25[0]);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v30);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v31);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v25);
  return 0LL;
}
