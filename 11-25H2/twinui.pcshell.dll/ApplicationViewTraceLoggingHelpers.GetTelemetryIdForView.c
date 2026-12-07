/*
 * XREFs of ?GetTelemetryIdForView@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z
 * Callers:
 *     ?GetAppLayoutItemName@TabletModeTraceLogging@@CAJPEAUIAppLayoutItem@@PEAPEAG@Z
 *     ?StartActivity@ApplicationViewChangedFocus@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@@Z
 *     ?StartActivity@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@HAEBUtagRECT@@K@Z
 *     ?StartActivity@ShowWindowAttempted@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@PEAUHWND__@@I@Z
 *     ?StartActivity@SnapAssistProcessing@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@W4WINDOW_SNAPPING_MODE@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 *     ?StartActivity@TMPControlGained@TabletModeTraceLogging@@QEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@@Z
 *     ?StartActivity@TMPControlLost@TabletModeTraceLogging@@QEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@@Z
 *     ?Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@22@Z
 *     ?ViewForceEvicted@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@AEBUtagRECT@@1@Z
 *     ?ViewForceMaximized@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@AEBUtagRECT@@1@Z
 *     ?ViewPositionAdjusted@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@AEBUtagRECT@@1@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z
 *     ?GetThumbnailWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ApplicationViewTraceLoggingHelpers::GetTelemetryIdForView(
        int (__fastcall ***this)(ApplicationViewTraceLoggingHelpers *, GUID *, int *),
        struct IApplicationView *a2,
        unsigned __int16 **a3)
{
  _WORD *v5; // rbx
  __int64 v6; // rsi
  _WORD *v7; // rax
  int v8; // edi
  _WORD *i; // rcx
  __int16 v10; // dx
  _WORD *v11; // rax
  __int64 (__fastcall *v12)(CWin32ApplicationView *, HWND *); // rax
  int ThumbnailWindow; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // eax
  int (__fastcall **v23)(ApplicationViewTraceLoggingHelpers *, GUID *, int *); // rax
  int v24; // eax
  __int64 v25; // rcx
  int v26[2]; // [rsp+20h] [rbp-E0h] BYREF
  HWND hWnd; // [rsp+28h] [rbp-D8h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+38h] [rbp-C8h]
  __int64 v30; // [rsp+40h] [rbp-C0h]
  LPVOID v31[3]; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR ClassName[264]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  v5 = 0LL;
  pv = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  *(_QWORD *)v26 = 0LL;
  if ( (**this)((ApplicationViewTraceLoggingHelpers *)this, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, v26) >= 0 )
  {
    v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &pv,
            (__int64)L"WinRT: ",
            0xFFFFFFFFFFFFFFFFuLL);
    v17 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        14LL,
        (__int64)"desktop\\internal\\shell\\inc\\private\\ApplicationViewTraceLoggingHelpers.h",
        (const char *)(unsigned int)v22);
      v25 = *(_QWORD *)v26;
      if ( *(_QWORD *)v26 )
      {
        *(_QWORD *)v26 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      }
      if ( pv )
      {
        CoTaskMemFree(pv);
      }
      return v17;
    }
    v31[0] = 0LL;
    v23 = *this;
    v31[1] = (LPVOID)-1LL;
    v31[2] = (LPVOID)-1LL;
    if ( ((int (__fastcall *)(int (__fastcall ***)(ApplicationViewTraceLoggingHelpers *, GUID *, int *), LPVOID *))v23[17])(
           this,
           v31) >= 0 )
    {
      v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
              &pv,
              (__int64 *)v31);
      if ( v24 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          19LL,
          (__int64)"desktop\\internal\\shell\\inc\\private\\ApplicationViewTraceLoggingHelpers.h",
          (const char *)(unsigned int)v24);
      }
    }
    if ( v31[0] )
    {
      CoTaskMemFree(v31[0]);
    }
LABEL_20:
    v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
            (__int64 *)&pv,
            a2);
    v17 = v16;
    if ( v16 >= 0 )
    {
      v18 = *(_QWORD *)v26;
      if ( *(_QWORD *)v26 )
      {
        *(_QWORD *)v26 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      if ( pv )
      {
        CoTaskMemFree(pv);
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      38LL,
      (__int64)"desktop\\internal\\shell\\inc\\private\\ApplicationViewTraceLoggingHelpers.h",
      (const char *)(unsigned int)v16);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v26);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
    return v17;
  }
  hWnd = 0LL;
  v6 = 8LL;
  if ( is_mul_ok(8uLL, 2uLL) )
  {
    v7 = CoTaskMemAlloc(0x10uLL);
    if ( v7 )
    {
      v30 = 8LL;
      v5 = v7;
      pv = v7;
      *v7 = 0;
      v8 = 0;
    }
    else
    {
      v8 = -2147024882;
    }
  }
  else
  {
    v8 = -2147024362;
  }
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      25LL,
      (__int64)"desktop\\internal\\shell\\inc\\private\\ApplicationViewTraceLoggingHelpers.h",
      (const char *)(unsigned int)v8);
    v20 = *(_QWORD *)v26;
    if ( *(_QWORD *)v26 )
    {
      *(_QWORD *)v26 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
  }
  else
  {
    for ( i = v5; v6 != 1; ++i )
    {
      v10 = *(_WORD *)((char *)i + (char *)L"Win32: " - (char *)v5);
      if ( !v10 )
      {
        break;
      }
      *i = v10;
      --v6;
    }
    v11 = i - 1;
    if ( v6 )
    {
      v11 = i;
    }
    *v11 = 0;
    v29 = 7LL;
    hWnd = 0LL;
    v12 = (__int64 (__fastcall *)(CWin32ApplicationView *, HWND *))(*this)[9];
    if ( v12 == CWin32ApplicationView::GetThumbnailWindow )
    {
      ThumbnailWindow = CWin32ApplicationView::GetThumbnailWindow((CWin32ApplicationView *)this, &hWnd);
    }
    else
    {
      ThumbnailWindow = v12((CWin32ApplicationView *)this, &hWnd);
    }
    v8 = ThumbnailWindow;
    if ( ThumbnailWindow >= 0 )
    {
      if ( GetClassNameW(hWnd, ClassName, 260) )
      {
        v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                &pv,
                L"Class[%s] ",
                ClassName);
        if ( v14 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            32LL,
            (__int64)"desktop\\internal\\shell\\inc\\private\\ApplicationViewTraceLoggingHelpers.h",
            (const char *)(unsigned int)v14);
        }
      }
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
              &pv,
              L"Window[%lx]",
              (unsigned int)hWnd);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          35LL,
          (__int64)"desktop\\internal\\shell\\inc\\private\\ApplicationViewTraceLoggingHelpers.h",
          (const char *)(unsigned int)v15);
      }
      goto LABEL_20;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      28LL,
      (__int64)"desktop\\internal\\shell\\inc\\private\\ApplicationViewTraceLoggingHelpers.h",
      (const char *)(unsigned int)ThumbnailWindow);
    v21 = *(_QWORD *)v26;
    if ( *(_QWORD *)v26 )
    {
      *(_QWORD *)v26 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
  }
  if ( v5 )
  {
    CoTaskMemFree(v5);
  }
  return (unsigned int)v8;
}
