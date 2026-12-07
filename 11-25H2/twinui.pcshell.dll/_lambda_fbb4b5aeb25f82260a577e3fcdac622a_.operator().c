/*
 * XREFs of _lambda_fbb4b5aeb25f82260a577e3fcdac622a_::operator()
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_8fefbdc014bf5cd69552a8efc0637c76___::Invoke
 * Callees:
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??$RunningDispatchedWork@AEAY0BD@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAY0BD@$$CBG@Z
 *     ??$SkippedHandlingViewFallback@AEAY0BJ@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAY0BJ@$$CBG@Z
 *     ??1?$_Non_trivial_move@U?$_Optional_construct_base@VActivityThreadWatcher@wil@@@std@@VActivityThreadWatcher@wil@@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59072773@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61315275@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ArrangeViewForFullScreen@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?GetForegroundRootSwitchableView@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?GetLastView@GamingApplicationViewCollection@@QEAA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?HandleViewFallbackWorker@GamingPosturePositioner@@AEAAX_N0@Z
 *     ?LaunchingGamingHomeAppForFallback@GamingPosturePositionerTelemetryProvider@@SAXXZ
 *     ?MakeViewPrimary@GamingPosturePositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?SetFocus@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@_N@Z
 *     ?SetLastFallbackTimestamp@GamingPosturePositionerTelemetryProvider@@SAXXZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?ShouldHandleViewFallback@GamingPosturePositioner@@AEAA_NXZ
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_fbb4b5aeb25f82260a577e3fcdac622a_::operator()(__int64 a1)
{
  wil::ActivityThreadWatcher *v2; // rax
  const WCHAR *v3; // rcx
  char IsEnabled; // al
  GamingPosturePositioner *v5; // rcx
  const WCHAR *v6; // rcx
  RTL_SRWLOCK *v7; // rcx
  char v8; // al
  __int64 (__fastcall ****v9)(CWin32ApplicationView *, struct _GUID *, void **); // rcx
  __int64 (__fastcall ***v10)(CWin32ApplicationView *, struct _GUID *, void **); // rdx
  HWND WindowForView; // rbx
  __int64 v12; // rcx
  __int64 (__fastcall ***v13)(CWin32ApplicationView *, struct _GUID *, void **); // rbx
  int ViewPrimary; // eax
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, _QWORD, __int64 *); // rbx
  int v17; // eax
  __int64 v18; // rbx
  __int64 v19; // rcx
  _BYTE v21[96]; // [rsp+20h] [rbp-69h] BYREF
  _BYTE v22[96]; // [rsp+80h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  struct IUnknown *v24; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 v25; // [rsp+100h] [rbp+77h] BYREF

  v21[80] = 0;
  v2 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread(
         (wil::ActivityThreadWatcher *)v22,
         "HandleViewFallback\\DispatchedWork");
  std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
    (wil::ActivityThreadWatcher *)v21,
    (__int64)v2);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v22);
  GamingPosturePositionerTelemetryProvider::RunningDispatchedWork<unsigned short const (&)[19]>(v3);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61315275>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61315275>::GetImpl'::`2'::impl);
  v5 = *(GamingPosturePositioner **)(a1 + 8);
  if ( IsEnabled )
  {
    GamingPosturePositioner::HandleViewFallbackWorker(v5, *(_BYTE *)(a1 + 16), 0);
  }
  else
  {
    if ( GamingPosturePositioner::ShouldHandleViewFallback(v5) )
    {
      v7 = *(RTL_SRWLOCK **)(a1 + 8);
      if ( v7[33].Ptr )
      {
        v8 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_59072773>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59072773>::GetImpl'::`2'::impl);
        v9 = *(__int64 (__fastcall *****)(CWin32ApplicationView *, struct _GUID *, void **))(a1 + 8);
        v10 = v9[33];
        if ( v8 )
        {
          GamingPosturePositioner::ArrangeViewForFullScreen((GamingPosturePositioner *)v9, v10);
        }
        else
        {
          WindowForView = ApplicationViewHelpers::GetWindowForView(v9[33], (struct IApplicationView *)v10);
          if ( IsIconic(WindowForView) )
          {
            PostMessageW(WindowForView, 0x112u, 0xF120uLL, 0LL);
          }
        }
        GamingPosturePositioner::GetForegroundRootSwitchableView(*(_QWORD *)(a1 + 8), (__int64 *)&v24);
        if ( *(_BYTE *)(a1 + 16)
          && !(unsigned int)SHIsSameObject(*(struct IUnknown **)(*(_QWORD *)(a1 + 8) + 264LL), v24) )
        {
          GamingPosturePositioner::SetFocus(
            *(GamingPosturePositioner **)(a1 + 8),
            *(__int64 (__fastcall ****)(CWin32ApplicationView *, struct _GUID *, void **))(*(_QWORD *)(a1 + 8) + 264LL),
            0);
        }
      }
      else
      {
        GamingApplicationViewCollection::GetLastView(v7 + 107, (__int64 *)&v24);
        v13 = (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v24;
        if ( !v24 )
        {
          goto LABEL_21;
        }
        if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)(*(_QWORD *)(a1 + 8) + 1064LL), v24) )
        {
          wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v24);
          v13 = (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v24;
        }
        if ( v13 )
        {
          ViewPrimary = GamingPosturePositioner::MakeViewPrimary(*(GamingPosturePositioner **)(a1 + 8), v13);
          if ( ViewPrimary < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              3115LL,
              (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
              (const char *)(unsigned int)ViewPrimary);
          }
          if ( *(_BYTE *)(a1 + 16) )
          {
            GamingPosturePositioner::SetFocus(*(GamingPosturePositioner **)(a1 + 8), v13, 0);
          }
        }
        else
        {
LABEL_21:
          GamingPosturePositionerTelemetryProvider::LaunchingGamingHomeAppForFallback(v12);
          v25 = 0LL;
          v15 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 904LL);
          v16 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 64LL);
          wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v25);
          v17 = v16(v15, 0LL, &v25);
          if ( v17 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              3126LL,
              (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
              (const char *)(unsigned int)v17);
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v25);
        }
        v18 = *(_QWORD *)(a1 + 8);
        *(_QWORD *)(v18 + 800) = GetTickCount64();
        GamingPosturePositionerTelemetryProvider::SetLastFallbackTimestamp(v19);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v24);
    }
    else
    {
      GamingPosturePositionerTelemetryProvider::SkippedHandlingViewFallback<unsigned short const (&)[25]>(v6);
    }
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)(*(_QWORD *)(a1 + 8) + 1064LL));
  }
  std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v21);
  return 0LL;
}
