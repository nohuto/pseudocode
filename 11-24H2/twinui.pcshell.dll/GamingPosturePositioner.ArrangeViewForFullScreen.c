/*
 * XREFs of ?ArrangeViewForFullScreen@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 * Callers:
 *     ?HandleViewFallbackWorker@GamingPosturePositioner@@AEAAX_N0@Z
 *     ?MakeViewPrimary@GamingPosturePositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?OnGroupWindowTemplateApplied@GamingPosturePositioner@@UEAAXPEAUHWND__@@KKUtagRECT@@1K@Z
 *     ?OnShellTrackedWindowPosChanged@GamingPosturePositioner@@UEAAXPEAUHWND__@@PEAUIApplicationView@@HKUtagRECT@@@Z
 *     _lambda_0ac9b06271feb3a2072043de522ee824_::operator()
 *     _lambda_22e86e7f6318d7a8b21ce2e575828894_::operator()
 * Callees:
 *     ??$DetectedArrangeLoop@AEAPEAUHWND__@@AEA_KAEAI@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEA_KAEAI@Z
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??$MaximizingWin32View@AEAPEAUHWND__@@@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@@Z
 *     ??$RepositioningView@AEAPEAUHWND__@@AEAJAEAJAEAJAEAJAEAJAEAJAEAJAEAJ@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAJ1111111@Z
 *     ??$RepositioningViewMaximized@AEAPEAUHWND__@@AEAJAEAJAEAJAEAJAEAJAEAJAEAJAEAJ@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAJ1111111@Z
 *     ??$RestoringWin32View@AEAPEAUHWND__@@@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@@Z
 *     ??$SkippedArrangingView@AEAPEAUHWND__@@AEAY0BC@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0BC@$$CBG@Z
 *     ??$SkippedArrangingView@AEAPEAUHWND__@@AEAY0BD@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0BD@$$CBG@Z
 *     ??$SkippedArrangingView@AEAPEAUHWND__@@AEAY0BO@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0BO@$$CBG@Z
 *     ??$SkippedArrangingView@AEAPEAUHWND__@@AEAY0BP@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0BP@$$CBG@Z
 *     ??1?$_Non_trivial_move@U?$_Optional_construct_base@VActivityThreadWatcher@wil@@@std@@VActivityThreadWatcher@wil@@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58959985@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59980251@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60814688@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61348962@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ArrangeViewForFullScreenV2@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?CanMaximizeWindow@ApplicationViewHelpers@@YA_NPEAUHWND__@@@Z
 *     ?CanResizeWindow@ApplicationViewHelpers@@YA_NPEAUHWND__@@@Z
 *     ?GetMainMonitor@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIImmersiveMonitor@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?IsFullScreenWindow@GamingPosturePositioner@@AEAA_NPEAUHWND__@@@Z
 *     ?IsMaximizedWindow@ApplicationViewHelpers@@YA_NPEAUHWND__@@@Z
 *     ?IsWin32ApplicationView@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?MaximizeWin32View@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@PEAUHWND__@@@Z
 *     ?SetUwpViewFullScreen@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall GamingPosturePositioner::ArrangeViewForFullScreen(
        GamingPosturePositioner *this,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3))
{
  const char *v4; // r9
  wil::ActivityThreadWatcher *v5; // rax
  GamingPosturePositioner *v6; // rcx
  struct IApplicationView *v7; // rdx
  struct IApplicationView *v8; // rdx
  HWND v9; // rdi
  HWND v10; // rdx
  HWND v11; // rdx
  const WCHAR *v12; // rdx
  int v13; // eax
  int v14; // eax
  HWND v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  int v18; // eax
  HWND v19; // rdx
  const WCHAR *v20; // rdx
  int bottom; // r10d
  int right; // eax
  __int32 top; // r11d
  __int32 left; // esi
  int v25; // ecx
  int v26; // eax
  bool v27; // al
  int v28; // eax
  HWND WindowForView; // [rsp+50h] [rbp-128h] BYREF
  struct IImmersiveMonitor *v30; // [rsp+58h] [rbp-120h] BYREF
  _BYTE v31[96]; // [rsp+60h] [rbp-118h] BYREF
  _BYTE v32[80]; // [rsp+C0h] [rbp-B8h] BYREF
  tagRECT Rect; // [rsp+110h] [rbp-68h] BYREF
  __m128i v34; // [rsp+120h] [rbp-58h] BYREF
  tagRECT v35; // [rsp+130h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  try
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61348962>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61348962>::GetImpl'::`2'::impl) )
    {
      GamingPosturePositioner::ArrangeViewForFullScreenV2(this, a2);
      return;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_58959985>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58959985>::GetImpl'::`2'::impl);
    v31[80] = 0;
    v5 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread(
           (wil::ActivityThreadWatcher *)v32,
           "ArrangeViewForFullScreen");
    std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
      (wil::ActivityThreadWatcher *)v31,
      (__int64)v5);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v32);
    if ( *((_QWORD *)this + 100) )
    {
      if ( *((_DWORD *)this + 202) > 3u )
      {
        v30 = (struct IImmersiveMonitor *)(GetTickCount64() - *((_QWORD *)this + 100));
        if ( (unsigned __int64)v30 < 0xFA )
        {
          WindowForView = ApplicationViewHelpers::GetWindowForView(a2, v7);
          GamingPosturePositionerTelemetryProvider::DetectedArrangeLoop<HWND__ * &,unsigned __int64 &,unsigned int &>(
            (__int64 *)&WindowForView,
            (__int64 *)&v30,
            (int *)this + 202);
          std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v31);
          return;
        }
      }
    }
    if ( !GamingPosturePositioner::IsWin32ApplicationView(v6, (struct IApplicationView *)a2) )
    {
      GamingPosturePositioner::GetMainMonitor((__int64)this, (__int64 *)&v30);
      GamingPosturePositioner::SetUwpViewFullScreen(
        this,
        (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2,
        (struct IImmersiveApplication **)v30);
      goto LABEL_59;
    }
    v9 = ApplicationViewHelpers::GetWindowForView(a2, v8);
    WindowForView = v9;
    if ( ApplicationViewHelpers::CanMaximizeWindow((ApplicationViewHelpers *)v9, v10) )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59980251>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59980251>::GetImpl'::`2'::impl) )
      {
        if ( !ApplicationViewHelpers::IsMaximizedWindow((ApplicationViewHelpers *)v9, v11) )
        {
          if ( !GamingPosturePositioner::IsFullScreenWindow(this, v9)
            || ApplicationViewHelpers::CanResizeWindow((ApplicationViewHelpers *)v9, v15) )
          {
            GamingPosturePositionerTelemetryProvider::MaximizingWin32View<HWND__ * &>((__int64 *)&WindowForView);
            v16 = *((_QWORD *)this + 26);
            if ( v16 )
            {
              v17 = (*(__int64 (__fastcall **)(__int64, HWND))(*(_QWORD *)v16 + 32LL))(v16, v9);
              if ( v17 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  2680LL,
                  (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
                  (const char *)(unsigned int)v17);
              }
            }
          }
          else
          {
            GamingPosturePositionerTelemetryProvider::SkippedArrangingView<HWND__ * &,unsigned short const (&)[31]>(
              (__int64 *)&WindowForView,
              L"Already full screen borderless");
          }
          goto LABEL_60;
        }
        if ( !GamingPosturePositioner::IsFullScreenWindow(this, v9) )
        {
          GamingPosturePositioner::GetMainMonitor((__int64)this, (__int64 *)&v30);
          v34 = 0LL;
          Rect = 0LL;
          v13 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __m128i *))(*(_QWORD *)v30 + 88LL))(v30, &v34);
          if ( v13 >= 0 )
          {
            if ( GetWindowRect(v9, &Rect) )
            {
              GamingPosturePositionerTelemetryProvider::RepositioningViewMaximized<HWND__ * &,long &,long &,long &,long &,long &,long &,long &,long &>(
                (__int64 *)&WindowForView,
                &Rect.left,
                &Rect.top,
                &Rect.right,
                &Rect.bottom,
                v34.m128i_i32,
                &v34.m128i_i32[1],
                &v34.m128i_u32[2],
                &v34.m128i_i32[3]);
              v14 = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD, __m128i *, int, int, int))(**((_QWORD **)this + 29)
                                                                                              + 24LL))(
                      *((_QWORD *)this + 29),
                      v9,
                      0LL,
                      &v34,
                      1,
                      3,
                      1);
              if ( v14 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  2654LL,
                  (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
                  (const char *)(unsigned int)v14);
              }
              if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60814688>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60814688>::GetImpl'::`2'::impl) )
              {
                *(__m128i *)((char *)this + 980) = v34;
              }
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2647LL,
              (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
              (const char *)(unsigned int)v13);
          }
          goto LABEL_59;
        }
        GamingPosturePositionerTelemetryProvider::SkippedArrangingView<HWND__ * &,unsigned short const (&)[18]>(
          (__int64 *)&WindowForView,
          v12);
      }
      else
      {
        GamingPosturePositioner::MaximizeWin32View(this, (struct IApplicationView *)a2, (__int64)v9);
      }
LABEL_60:
      *((_QWORD *)this + 100) = GetTickCount64();
      ++*((_DWORD *)this + 202);
      std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v31);
      return;
    }
    if ( IsIconic(v9) )
    {
      GamingPosturePositionerTelemetryProvider::RestoringWin32View<HWND__ * &>((__int64 *)&WindowForView);
      PostMessageW(v9, 0x112u, 0xF120uLL, 0LL);
      goto LABEL_60;
    }
    GamingPosturePositioner::GetMainMonitor((__int64)this, (__int64 *)&v30);
    v34 = 0LL;
    Rect = 0LL;
    v18 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __m128i *))(*(_QWORD *)v30 + 88LL))(v30, &v34);
    if ( v18 >= 0 )
    {
      if ( GetWindowRect(v9, &Rect) )
      {
        v35 = Rect;
        if ( ApplicationViewHelpers::CanResizeWindow((ApplicationViewHelpers *)v9, v19) )
        {
          v35 = (tagRECT)v34;
          bottom = _mm_cvtsi128_si32(_mm_srli_si128(v34, 12));
          right = _mm_cvtsi128_si32(_mm_srli_si128(v34, 8));
          top = _mm_cvtsi128_si32(_mm_srli_si128(v34, 4));
          left = _mm_cvtsi128_si32(v34);
        }
        else
        {
          left = v34.m128i_i32[0] + (Rect.left + v34.m128i_i32[2] - Rect.right - v34.m128i_i32[0]) / 2;
          top = v34.m128i_i32[1] + (Rect.top + v34.m128i_i32[3] - Rect.bottom - v34.m128i_i32[1]) / 2;
          v20 = (const WCHAR *)(unsigned int)(left - Rect.left);
          v25 = Rect.left - left;
          if ( Rect.left - left < 0 )
          {
            v25 = left - Rect.left;
          }
          if ( (float)v25 > (float)((float)(v34.m128i_i32[2] - v34.m128i_i32[0]) * 0.025) )
          {
            goto LABEL_43;
          }
          v26 = Rect.top - top;
          if ( Rect.top - top < 0 )
          {
            v26 = top - Rect.top;
          }
          if ( (float)v26 > (float)((float)(v34.m128i_i32[3] - v34.m128i_i32[1]) * 0.025) )
          {
LABEL_43:
            right = left + Rect.right - Rect.left;
            bottom = top + Rect.bottom - Rect.top;
            v35.left = v34.m128i_i32[0] + (Rect.left + v34.m128i_i32[2] - Rect.right - v34.m128i_i32[0]) / 2;
            v35.top = v34.m128i_i32[1] + (Rect.top + v34.m128i_i32[3] - Rect.bottom - v34.m128i_i32[1]) / 2;
            *(_QWORD *)&v35.right = __PAIR64__(bottom, right);
          }
          else
          {
            bottom = v35.bottom;
            right = v35.right;
            top = v35.top;
            left = v35.left;
          }
        }
        v27 = right - left <= 1 && bottom - top <= 1;
        if ( *(_OWORD *)&Rect == *(_OWORD *)&v35 )
        {
          if ( !v27 )
          {
            GamingPosturePositionerTelemetryProvider::SkippedArrangingView<HWND__ * &,unsigned short const (&)[19]>(
              (__int64 *)&WindowForView,
              v20);
            goto LABEL_59;
          }
        }
        else if ( !v27 )
        {
          GamingPosturePositionerTelemetryProvider::RepositioningView<HWND__ * &,long &,long &,long &,long &,long &,long &,long &,long &>(
            (__int64 *)&WindowForView,
            &Rect.left,
            &Rect.top,
            &Rect.right,
            &Rect.bottom,
            &v35.left,
            &v35.top,
            (unsigned int *)&v35.right,
            &v35.bottom);
          v28 = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD, tagRECT *, _DWORD, int, int))(**((_QWORD **)this + 29)
                                                                                             + 24LL))(
                  *((_QWORD *)this + 29),
                  v9,
                  0LL,
                  &v35,
                  0,
                  3,
                  1);
          if ( v28 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2738LL,
              (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
              (const char *)(unsigned int)v28);
          }
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60814688>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60814688>::GetImpl'::`2'::impl) )
          {
            *(__m128i *)((char *)this + 980) = v34;
          }
          goto LABEL_59;
        }
        GamingPosturePositionerTelemetryProvider::SkippedArrangingView<HWND__ * &,unsigned short const (&)[30]>(
          (__int64 *)&WindowForView,
          v20);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2705LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
        (const char *)(unsigned int)v18);
    }
LABEL_59:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v30);
    goto LABEL_60;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xAD0,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      v4);
  }
}
