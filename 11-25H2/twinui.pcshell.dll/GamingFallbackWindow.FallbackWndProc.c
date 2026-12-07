/*
 * XREFs of ?FallbackWndProc@GamingFallbackWindow@@CA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreatedFallbackWindow@AEAPEAUHWND__@@@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@@Z
 *     ??$DestroyedFallbackWindow@AEAPEAUHWND__@@@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@@Z
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??1?$_Non_trivial_move@U?$_Optional_construct_base@VActivityThreadWatcher@wil@@@std@@VActivityThreadWatcher@wil@@@std@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61038858@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FallbackWindowActivated@GamingFallbackWindow@@AEAAX_N@Z
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall GamingFallbackWindow::FallbackWndProc(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LRESULT v8; // rdi
  wil::ActivityThreadWatcher *v9; // rax
  GamingFallbackWindow *WindowLongPtrW; // rbx
  LONG_PTR v11; // rbx
  signed int v12; // eax
  char v13; // dl
  signed int LastError; // eax
  _BYTE v16[96]; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v17[80]; // [rsp+80h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  HWND v19; // [rsp+F0h] [rbp+8h] BYREF

  v19 = hWnd;
  v8 = 0LL;
  v16[80] = 0;
  v9 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread(
         (wil::ActivityThreadWatcher *)v17,
         "GamingFallbackWindow\\FallbackWndProc");
  std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
    (wil::ActivityThreadWatcher *)v16,
    (__int64)v9);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v17);
  WindowLongPtrW = (GamingFallbackWindow *)GetWindowLongPtrW(hWnd, 0);
  if ( Msg == 2 )
  {
    SetLastError(0);
    SetWindowLongPtrW(hWnd, 0, 0LL);
    LastError = GetLastError();
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
    }
    if ( LastError < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3312LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
        (const char *)(unsigned int)LastError);
    }
    GamingPosturePositionerTelemetryProvider::DestroyedFallbackWindow<HWND__ * &>((__int64 *)&v19);
    goto LABEL_22;
  }
  if ( Msg == 6 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61038858>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61038858>::GetImpl'::`2'::impl) )
    {
      v13 = (_WORD)wParam != 0;
    }
    else
    {
      if ( wParam != 1 )
      {
        goto LABEL_22;
      }
      v13 = 1;
    }
    GamingFallbackWindow::FallbackWindowActivated(WindowLongPtrW, v13);
LABEL_22:
    v8 = DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    goto LABEL_23;
  }
  if ( Msg != 16 )
  {
    if ( Msg != 70 )
    {
      if ( Msg == 129 )
      {
        v11 = *lParam;
        SetLastError(0);
        SetWindowLongPtrW(hWnd, 0, v11);
        v12 = GetLastError();
        if ( v12 > 0 )
        {
          v12 = (unsigned __int16)v12 | 0x80070000;
        }
        if ( v12 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            3300LL,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
            (const char *)(unsigned int)v12);
        }
        GamingPosturePositionerTelemetryProvider::CreatedFallbackWindow<HWND__ * &>((__int64 *)&v19);
      }
      goto LABEL_22;
    }
    lParam[3] = 0LL;
  }
LABEL_23:
  std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v16);
  return v8;
}
