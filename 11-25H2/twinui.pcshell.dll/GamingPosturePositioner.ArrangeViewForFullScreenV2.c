/*
 * XREFs of ?ArrangeViewForFullScreenV2@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 * Callers:
 *     ?ArrangeViewForFullScreen@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 * Callees:
 *     ??$DetectedArrangeLoop@AEAPEAUHWND__@@AEA_KAEAI@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEA_KAEAI@Z
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??$FixingInvalidMinimizedMaximizedState@AEAPEAUHWND__@@@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@@Z
 *     ??$MaximizingWin32View@AEAPEAUHWND__@@@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@@Z
 *     ??$RepositioningView@AEAPEAUHWND__@@AEAJAEAJAEAJAEAJAEAJAEAJAEAJAEAJ@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAJ1111111@Z
 *     ??$RepositioningViewMaximized@AEAPEAUHWND__@@AEAJAEAJAEAJAEAJAEAJAEAJAEAJAEAJ@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAJ1111111@Z
 *     ??$RestoringWin32View@AEAPEAUHWND__@@@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@@Z
 *     ??$SkippedArrangingView@AEAPEAUHWND__@@AEAY0BD@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0BD@$$CBG@Z
 *     ??$SkippedArrangingView@AEAPEAUHWND__@@AEAY0BG@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0BG@$$CBG@Z
 *     ??$SkippedArrangingView@AEAPEAUHWND__@@AEAY0BM@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0BM@$$CBG@Z
 *     ??$SkippedArrangingView@AEAPEAUHWND__@@AEAY0BN@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0BN@$$CBG@Z
 *     ??$SkippedArrangingView@AEAPEAUHWND__@@AEAY0BP@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0BP@$$CBG@Z
 *     ??$SkippedArrangingView@AEAPEAUHWND__@@AEAY0CB@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0CB@$$CBG@Z
 *     ??1?$_Non_trivial_move@U?$_Optional_construct_base@VActivityThreadWatcher@wil@@@std@@VActivityThreadWatcher@wil@@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60843977@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61348962@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61476325@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CanMaximizeWindow@ApplicationViewHelpers@@YA_NPEAUHWND__@@@Z
 *     ?CanResizeWindow@ApplicationViewHelpers@@YA_NPEAUHWND__@@@Z
 *     ?GetMainMonitor@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIImmersiveMonitor@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?IsFullScreenWindow@GamingPosturePositioner@@AEAA_NPEAUHWND__@@@Z
 *     ?IsMaximizedWindow@ApplicationViewHelpers@@YA_NPEAUHWND__@@@Z
 *     ?IsWin32ApplicationView@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?SetUwpViewFullScreen@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
void __fastcall GamingPosturePositioner::ArrangeViewForFullScreenV2(
        GamingPosturePositioner *this,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3))
{
  wil::ActivityThreadWatcher *v4; // rax
  GamingPosturePositioner *v5; // rcx
  struct IApplicationView *v6; // rdx
  const char *v7; // r9
  struct IApplicationView *v8; // rdx
  HWND v9; // rdi
  HWND v10; // rdx
  HWND v11; // rdx
  LONG_PTR WindowLongPtrW; // rax
  HWND v13; // rdx
  const WCHAR *v14; // rdx
  HWND v15; // rdx
  int v16; // eax
  int v17; // eax
  const WCHAR *v18; // rdx
  __int64 v19; // rcx
  int v20; // eax
  int v21; // eax
  WCHAR *v22; // rdx
  const WCHAR *v23; // rdx
  LONG v24; // r11d
  int v25; // ecx
  int v26; // eax
  __int64 v27; // r9
  int v28; // eax
  struct IImmersiveMonitor *WindowForView; // [rsp+50h] [rbp-158h] BYREF
  __int64 v30; // [rsp+58h] [rbp-150h] BYREF
  _BYTE v31[96]; // [rsp+60h] [rbp-148h] BYREF
  GamingPosturePositioner *v32; // [rsp+C0h] [rbp-E8h]
  char v33; // [rsp+C8h] [rbp-E0h]
  _BYTE v34[80]; // [rsp+D0h] [rbp-D8h] BYREF
  tagRECT v35; // [rsp+120h] [rbp-88h] BYREF
  tagRECT v36; // [rsp+130h] [rbp-78h] BYREF
  tagRECT v37; // [rsp+140h] [rbp-68h] BYREF
  __int128 v38; // [rsp+150h] [rbp-58h] BYREF
  tagRECT Rect; // [rsp+160h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_61348962>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61348962>::GetImpl'::`2'::impl);
    v31[80] = 0;
    v4 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread(
           (wil::ActivityThreadWatcher *)v34,
           "ArrangeViewForFullScreen");
    std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
      (wil::ActivityThreadWatcher *)v31,
      (__int64)v4);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v34);
    if ( *((_QWORD *)this + 101) )
    {
      if ( *((_DWORD *)this + 204) > 3u )
      {
        *(_QWORD *)&v36.left = GetTickCount64() - *((_QWORD *)this + 101);
        if ( *(_QWORD *)&v36.left < 0xFAuLL )
        {
          WindowForView = (struct IImmersiveMonitor *)ApplicationViewHelpers::GetWindowForView(a2, v6);
          GamingPosturePositionerTelemetryProvider::DetectedArrangeLoop<HWND__ * &,unsigned __int64 &,unsigned int &>(
            (__int64 *)&WindowForView,
            (__int64 *)&v36.left,
            (int *)this + 204);
          std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v31);
          return;
        }
      }
    }
    v32 = this;
    v33 = 1;
    if ( !GamingPosturePositioner::IsWin32ApplicationView(v5, (struct IApplicationView *)a2) )
    {
      GamingPosturePositioner::GetMainMonitor((__int64)this, (__int64 *)&WindowForView);
      GamingPosturePositioner::SetUwpViewFullScreen(
        this,
        (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2,
        (struct IImmersiveApplication **)WindowForView);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&WindowForView);
      *((_QWORD *)this + 101) = GetTickCount64();
      ++*((_DWORD *)this + 204);
      std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v31);
      return;
    }
    v9 = ApplicationViewHelpers::GetWindowForView(a2, v8);
    WindowForView = (struct IImmersiveMonitor *)v9;
    if ( ApplicationViewHelpers::CanMaximizeWindow((ApplicationViewHelpers *)v9, v10) )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60843977>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60843977>::GetImpl'::`2'::impl)
        && IsIconic(v9)
        && ApplicationViewHelpers::IsMaximizedWindow((ApplicationViewHelpers *)v9, v11) )
      {
        GamingPosturePositionerTelemetryProvider::FixingInvalidMinimizedMaximizedState<HWND__ * &>((__int64 *)&WindowForView);
        WindowLongPtrW = GetWindowLongPtrW(v9, -16);
        SetWindowLongPtrW(v9, -16, WindowLongPtrW & 0xFFFFFFFFFEFFFFFFuLL);
      }
      if ( ApplicationViewHelpers::IsMaximizedWindow((ApplicationViewHelpers *)v9, v11) )
      {
        if ( GamingPosturePositioner::IsFullScreenWindow(this, v9) )
        {
          GamingPosturePositionerTelemetryProvider::SkippedArrangingView<HWND__ * &,unsigned short const (&)[29]>(
            (__int64 *)&WindowForView,
            v14);
          *((_QWORD *)this + 101) = GetTickCount64();
          ++*((_DWORD *)this + 204);
          std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v31);
        }
        else if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61476325>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61476325>::GetImpl'::`2'::impl)
               || ApplicationViewHelpers::CanResizeWindow((ApplicationViewHelpers *)v9, v15) )
        {
          GamingPosturePositioner::GetMainMonitor((__int64)this, (__int64 *)&v36.left);
          v38 = 0LL;
          Rect = 0LL;
          v16 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)&v36.left + 88LL))(
                  *(_QWORD *)&v36.left,
                  &v38);
          if ( v16 >= 0 )
          {
            if ( GetWindowRect(v9, &Rect) )
            {
              GamingPosturePositionerTelemetryProvider::RepositioningViewMaximized<HWND__ * &,long &,long &,long &,long &,long &,long &,long &,long &>(
                (__int64 *)&WindowForView,
                &Rect.left,
                &Rect.top,
                &Rect.right,
                &Rect.bottom,
                (int *)&v38,
                (int *)&v38 + 1,
                (unsigned int *)&v38 + 2,
                (int *)&v38 + 3);
              v17 = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD, __int128 *, int, int, int))(**((_QWORD **)this + 30)
                                                                                               + 24LL))(
                      *((_QWORD *)this + 30),
                      v9,
                      0LL,
                      &v38,
                      1,
                      3,
                      1);
              if ( v17 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  2575LL,
                  (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
                  (const char *)(unsigned int)v17);
              }
              *(_OWORD *)((char *)this + 1124) = v38;
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2568LL,
              (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
              (const char *)(unsigned int)v16);
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v36.left);
          *((_QWORD *)this + 101) = GetTickCount64();
          ++*((_DWORD *)this + 204);
          std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v31);
        }
        else
        {
          GamingPosturePositionerTelemetryProvider::SkippedArrangingView<HWND__ * &,unsigned short const (&)[31]>(
            (__int64 *)&WindowForView,
            L"Non-resizable maximized window");
          *((_QWORD *)this + 101) = GetTickCount64();
          ++*((_DWORD *)this + 204);
          std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v31);
        }
      }
      else if ( ApplicationViewHelpers::CanResizeWindow((ApplicationViewHelpers *)v9, v13)
             || !GamingPosturePositioner::IsFullScreenWindow(this, v9) )
      {
        GamingPosturePositionerTelemetryProvider::MaximizingWin32View<HWND__ * &>((__int64 *)&WindowForView);
        v19 = *((_QWORD *)this + 27);
        if ( v19 )
        {
          v20 = (*(__int64 (__fastcall **)(__int64, HWND))(*(_QWORD *)v19 + 32LL))(v19, v9);
          if ( v20 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2593LL,
              (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
              (const char *)(unsigned int)v20);
          }
        }
        *((_QWORD *)this + 101) = GetTickCount64();
        ++*((_DWORD *)this + 204);
        std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v31);
      }
      else
      {
        GamingPosturePositionerTelemetryProvider::SkippedArrangingView<HWND__ * &,unsigned short const (&)[33]>(
          (__int64 *)&WindowForView,
          v18);
        *((_QWORD *)this + 101) = GetTickCount64();
        ++*((_DWORD *)this + 204);
        std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v31);
      }
      return;
    }
    if ( IsIconic(v9) )
    {
      GamingPosturePositionerTelemetryProvider::RestoringWin32View<HWND__ * &>((__int64 *)&WindowForView);
      PostMessageW(v9, 0x112u, 0xF120uLL, 0LL);
      *((_QWORD *)this + 101) = GetTickCount64();
      ++*((_DWORD *)this + 204);
      std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v31);
      return;
    }
    GamingPosturePositioner::GetMainMonitor((__int64)this, &v30);
    v37 = 0LL;
    v35 = 0LL;
    v21 = (*(__int64 (__fastcall **)(__int64, tagRECT *))(*(_QWORD *)v30 + 88LL))(v30, &v37);
    if ( v21 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2612LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
        (const char *)(unsigned int)v21);
LABEL_60:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v30);
      *((_QWORD *)this + 101) = GetTickCount64();
      ++*((_DWORD *)this + 204);
      std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v31);
      return;
    }
    if ( !GetWindowRect(v9, &v35) )
    {
      goto LABEL_60;
    }
    if ( v35.right - v35.left > 1 || v35.bottom - v35.top > 1 )
    {
      if ( v35.left > -32000 || v35.top > -32000 )
      {
        v36 = v35;
        if ( ApplicationViewHelpers::CanResizeWindow((ApplicationViewHelpers *)v9, (HWND)v22) )
        {
          v36 = v37;
        }
        else
        {
          v24 = v37.top + (v35.top + v37.bottom - v37.top - v35.bottom) / 2;
          v23 = (const WCHAR *)(unsigned int)(v37.left + (v35.left + v37.right - v37.left - v35.right) / 2 - v35.left);
          v25 = v35.left - (v37.left + (v35.left + v37.right - v37.left - v35.right) / 2);
          if ( v25 < 0 )
          {
            v25 = v37.left + (v35.left + v37.right - v37.left - v35.right) / 2 - v35.left;
          }
          if ( (float)v25 > (float)((float)(v37.right - v37.left) * 0.025) )
          {
            goto LABEL_52;
          }
          v26 = v35.top - v24;
          if ( v35.top - v24 < 0 )
          {
            v26 = v24 - v35.top;
          }
          if ( (float)v26 > (float)((float)(v37.bottom - v37.top) * 0.025) )
          {
LABEL_52:
            v36.left = v37.left + (v35.left + v37.right - v37.left - v35.right) / 2;
            v36.top = v37.top + (v35.top + v37.bottom - v37.top - v35.bottom) / 2;
            v36.right = (_DWORD)v23 + v35.right;
            v36.bottom = v35.bottom + v24 - v35.top;
          }
        }
        v27 = *(_QWORD *)&v35.left - *(_QWORD *)&v36.left;
        if ( *(_QWORD *)&v35.left == *(_QWORD *)&v36.left )
        {
          v27 = *(_QWORD *)&v35.right - *(_QWORD *)&v36.right;
        }
        if ( v27 )
        {
          GamingPosturePositionerTelemetryProvider::RepositioningView<HWND__ * &,long &,long &,long &,long &,long &,long &,long &,long &>(
            (__int64 *)&WindowForView,
            &v35.left,
            &v35.top,
            &v35.right,
            &v35.bottom,
            &v36.left,
            &v36.top,
            (unsigned int *)&v36.right,
            &v36.bottom);
          v28 = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD, tagRECT *, _DWORD, int, int))(**((_QWORD **)this + 30)
                                                                                             + 24LL))(
                  *((_QWORD *)this + 30),
                  v9,
                  0LL,
                  &v36,
                  0,
                  3,
                  1);
          if ( v28 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2661LL,
              (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
              (const char *)(unsigned int)v28);
          }
          *(tagRECT *)((char *)this + 1124) = v37;
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v30);
          *((_QWORD *)this + 101) = GetTickCount64();
          ++*((_DWORD *)this + 204);
          std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v31);
        }
        else
        {
          GamingPosturePositionerTelemetryProvider::SkippedArrangingView<HWND__ * &,unsigned short const (&)[19]>(
            (__int64 *)&WindowForView,
            v23);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v30);
          *((_QWORD *)this + 101) = GetTickCount64();
          ++*((_DWORD *)this + 204);
          std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v31);
        }
      }
      else
      {
        GamingPosturePositionerTelemetryProvider::SkippedArrangingView<HWND__ * &,unsigned short const (&)[28]>(
          (__int64 *)&WindowForView,
          v22);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v30);
        *((_QWORD *)this + 101) = GetTickCount64();
        ++*((_DWORD *)this + 204);
        std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v31);
      }
    }
    else
    {
      GamingPosturePositionerTelemetryProvider::SkippedArrangingView<HWND__ * &,unsigned short const (&)[22]>(
        (__int64 *)&WindowForView,
        v22);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v30);
      *((_QWORD *)this + 101) = GetTickCount64();
      ++*((_DWORD *)this + 204);
      std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v31);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xA6B,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      v7);
  }
}
