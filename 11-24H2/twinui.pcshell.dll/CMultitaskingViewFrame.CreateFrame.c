/*
 * XREFs of ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIMultitaskingViewElement@@@?$ComPtr@UIScrollViewer@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIVirtualDesktopBarElement@@@?$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopBarElement@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$MakeAndInitialize@VCMultitaskingViewFrameElement@@UIMultitaskingViewElement@@AEBUFrameMetrics@@AEAPEAUHWND__@@AEBVAsyncFrameEvents@@AEAPEAUISwitchThumbnailFactory@@AEAPEAU2@AEAPEAU2@AEAPEAU2@AEAPEAUIAnimationCoordinator@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEBUFrameMetrics@@AEAPEAUHWND__@@AEBVAsyncFrameEvents@@AEAPEAUISwitchThumbnailFactory@@AEAPEAU3@55AEAPEAUIAnimationCoordinator@@@Z
 *     ??$MakeAndInitialize@VCVirtualDesktopBarElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@$$QEAPEAUIObservableObjectArray@@$$QEAPEAUIVirtualDesktopElementFactory@@$$QEAPEAUISwitchThumbnailFactory@@@Z
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$ComPtr@UIWindowArrangementView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_CloakWindow@CMultitaskingViewFrame@@AEAAJ_N@Z
 *     ?_EnsureDesktopZOrder@CMultitaskingViewFrame@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CScrollViewerHost_CreateInstance@@YAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@IPEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z
 *     ?CSwitchItemGrid_CreateInstance@@YAJAEBUGridMetrics@@AEBUCSize@Geometry@@PEAUIElementFactory@@PEAUISwitchThumbnailFactory@@PEAUISwitchItemController@@PEAUIObservableObjectArray@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetForScreenHeight@ThumbnailHeight@@QEBAHH@Z
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScaleMetricsByDPI@MultitaskingViewConfigHelpers@@YAXAEBUMultitaskingViewConfig@@IPEAU2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CMultitaskingViewFrame::CreateFrame(__int64 a1, const struct Geometry::CRect *a2, int a3)
{
  int v6; // eax
  unsigned int LastError; // ebx
  __int64 v8; // rcx
  int v9; // edi
  int v10; // edx
  const WCHAR *v11; // r8
  HWND WindowInBand; // rax
  const char *v13; // r9
  HWND v14; // rdi
  int v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // ebx
  HMONITOR v18; // rax
  struct MultitaskingViewConfig *v19; // r9
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rsi
  __int64 (__fastcall *v23)(__int64, HWND, __int64, struct ISwitchThumbnailFactory **); // rbx
  int v24; // eax
  __int64 v25; // rsi
  __int64 (__fastcall *v26)(__int64, GUID *, struct IAnimationCoordinator **); // rbx
  int v27; // eax
  wil::details::in1diag3 *v28; // rcx
  __int64 v29; // rdx
  struct ISwitchThumbnailFactory *v30; // rbx
  __int64 (__fastcall *v31)(struct ISwitchThumbnailFactory *, _QWORD, __int64, GUID *, int *); // rsi
  HMONITOR v32; // rax
  __int64 v33; // rdx
  LONG left; // r14d
  LONG top; // ebx
  LONG right; // esi
  struct IObservableObjectArray *v37; // rax
  struct ISwitchItemController *v38; // rcx
  int v39; // eax
  int v40; // eax
  __int64 v41; // rdx
  int v42; // ebx
  int Instance; // eax
  struct IAnimationCoordinator *v44; // rcx
  int v45; // eax
  int v46; // eax
  int v47; // eax
  int v48; // esi
  int v49; // ebx
  _DWORD *v50; // rax
  int v51; // eax
  int v52; // eax
  struct ISwitchItemController *v54; // [rsp+20h] [rbp-E0h]
  struct IObservableObjectArray *v55; // [rsp+28h] [rbp-D8h]
  struct _GUID *v56; // [rsp+30h] [rbp-D0h]
  struct _GUID *v57; // [rsp+30h] [rbp-D0h]
  void **v58; // [rsp+38h] [rbp-C8h]
  void **v59; // [rsp+38h] [rbp-C8h]
  __int64 v60; // [rsp+60h] [rbp-A0h]
  struct ISwitchThumbnailFactory *v61; // [rsp+70h] [rbp-90h] BYREF
  struct IAnimationCoordinator *v62; // [rsp+78h] [rbp-88h] BYREF
  int v63[2]; // [rsp+80h] [rbp-80h] BYREF
  int bottom; // [rsp+88h] [rbp-78h] BYREF
  void *v65; // [rsp+90h] [rbp-70h] BYREF
  __int64 v66; // [rsp+98h] [rbp-68h] BYREF
  __int64 (__fastcall ***v67)(_QWORD, GUID *, __int64); // [rsp+A0h] [rbp-60h] BYREF
  struct IMultitaskingViewElement *v68; // [rsp+A8h] [rbp-58h] BYREF
  struct IMultitaskingViewElement *v69; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v70; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v71; // [rsp+C0h] [rbp-40h] BYREF
  int v72; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v73; // [rsp+D0h] [rbp-30h] BYREF
  int v74[2]; // [rsp+D8h] [rbp-28h] BYREF
  struct IAnimationCoordinator *v75; // [rsp+E0h] [rbp-20h] BYREF
  struct IMultitaskingViewElement *v76; // [rsp+E8h] [rbp-18h] BYREF
  int v77[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v78[3]; // [rsp+F8h] [rbp-8h] BYREF
  LPVOID v79[4]; // [rsp+110h] [rbp+10h] BYREF
  WNDCLASSEXW v80; // [rsp+130h] [rbp+30h] BYREF
  tagMONITORINFO mi; // [rsp+180h] [rbp+80h] BYREF
  HWND v82[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  tagRECT Rect; // [rsp+1B8h] [rbp+B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v80.cbSize = 80;
  memset_0(&v80.style, 0, 0x4CuLL);
  v80.lpfnWndProc = (WNDPROC)CWRLImpWndProc<CMultitaskingViewFrame>::s_WndProcBase;
  v80.hInstance = (HINSTANCE)&_ImageBase;
  v80.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v80.lpszClassName = L"MultitaskingViewFrame";
  v80.cbWndExtra = 8;
  RegisterClassExW(&v80);
  *(_OWORD *)(a1 + 2552) = *(_OWORD *)a2;
  memset(v79, 0, 24);
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         v79,
         (HMODULE)&_ImageBase,
         *(_DWORD *)(a1 + 56));
  LastError = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      190LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_77;
  }
  if ( a3 == 1 )
  {
    v8 = 2097288LL;
LABEL_7:
    v10 = 1;
    goto LABEL_10;
  }
  v8 = 2097280LL;
  v9 = a3 - 2;
  if ( v9 )
  {
    if ( v9 != 1 )
    {
      goto LABEL_7;
    }
    v10 = 16;
  }
  else
  {
    v10 = 5;
  }
LABEL_10:
  v11 = &pvData;
  if ( v79[0] )
  {
    v11 = (const WCHAR *)v79[0];
  }
  LODWORD(v60) = v10;
  LODWORD(v58) = *((_DWORD *)a2 + 3) - *((_DWORD *)a2 + 1);
  LODWORD(v56) = *((_DWORD *)a2 + 2) - *(_DWORD *)a2;
  LODWORD(v55) = *((_DWORD *)a2 + 1);
  LODWORD(v54) = *(_DWORD *)a2;
  WindowInBand = (HWND)CreateWindowInBand(
                         v8,
                         (__int64)L"MultitaskingViewFrame",
                         (__int64)v11,
                         0x80000000LL,
                         (__int64)v54,
                         (__int64)v55,
                         (__int64)v56,
                         (__int64)v58,
                         0LL,
                         0LL,
                         (__int64)&_ImageBase,
                         a1,
                         v60);
  v14 = WindowInBand;
  v79[3] = WindowInBand;
  if ( !WindowInBand )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xD8,
                  (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
                  v13);
    goto LABEL_77;
  }
  SetPropW(WindowInBand, L"NonRudeHWND", HANDLE_FLAG_INHERIT);
  SetPropW(v14, L"UIA_WindowPatternEnabled", HANDLE_FLAG_INHERIT);
  v15 = CMultitaskingViewFrame::_CloakWindow((CMultitaskingViewFrame *)a1, 1u);
  LastError = v15;
  if ( v15 < 0 )
  {
    v16 = 225LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)(unsigned int)v15);
LABEL_17:
    DestroyWindow(v14);
    goto LABEL_77;
  }
  v72 = 1;
  v78[0] = 13LL;
  v78[1] = &v72;
  v78[2] = 4LL;
  SetWindowCompositionAttribute(*(_QWORD *)(a1 + 48), (__int64)v78);
  ShowWindow(v14, 8);
  CMultitaskingViewFrame::_EnsureDesktopZOrder((HWND *)a1);
  v17 = 96;
  v18 = MonitorFromWindow(v14, 0);
  if ( v18 )
  {
    bottom = 0;
    LODWORD(v66) = 0;
    if ( (unsigned int)GetDpiForMonitorInternal((__int64)v18, 0LL, (__int64)&bottom, (__int64)&v66) )
    {
      v17 = bottom;
    }
  }
  MultitaskingViewConfigHelpers::ScaleMetricsByDPI(
    (MultitaskingViewConfigHelpers *)(a1 + 1240),
    (const struct MultitaskingViewConfig *)v17,
    (_DWORD *)(a1 + 56),
    v19);
  v20 = *(_QWORD *)(a1 + 2488);
  if ( v20 )
  {
    v15 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 24LL))(v20, a1 + 56);
    LastError = v15;
    if ( v15 < 0 )
    {
      v16 = 256LL;
      goto LABEL_16;
    }
  }
  v21 = *(_QWORD *)(a1 + 2504);
  if ( v21 )
  {
    v15 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 24LL))(v21, a1 + 56);
    LastError = v15;
    if ( v15 < 0 )
    {
      v16 = 261LL;
      goto LABEL_16;
    }
  }
  v61 = 0LL;
  v22 = *(_QWORD *)(a1 + 2472);
  v23 = *(__int64 (__fastcall **)(__int64, HWND, __int64, struct ISwitchThumbnailFactory **))(*(_QWORD *)v22 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
  v24 = v23(v22, v14, 1LL, &v61);
  LastError = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      269LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)(unsigned int)v24);
LABEL_29:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
    goto LABEL_17;
  }
  *(_QWORD *)v63 = 0LL;
  v62 = 0LL;
  v25 = *(_QWORD *)(a1 + 2512);
  if ( v25 )
  {
    v26 = *(__int64 (__fastcall **)(__int64, GUID *, struct IAnimationCoordinator **))(*(_QWORD *)v25 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v62);
    v27 = v26(v25, &GUID_b406b6c5_d8ab_475a_b797_5e5d2d5d22c4, &v62);
    v28 = retaddr;
    if ( v27 < 0 )
    {
      v29 = 273LL;
LABEL_35:
      wil::details::in1diag3::_Log_Hr(
        v28,
        v29,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
        (const char *)(unsigned int)v27);
      goto LABEL_37;
    }
    v30 = v61;
    v31 = *(__int64 (__fastcall **)(struct ISwitchThumbnailFactory *, _QWORD, __int64, GUID *, int *))(*(_QWORD *)v61 + 112LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v63);
    v66 = 0x100000001LL;
    v27 = v31(v30, 0LL, 0x100000001LL, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, v63);
    v28 = retaddr;
    if ( v27 < 0 )
    {
      v29 = 275LL;
      goto LABEL_35;
    }
    (*(void (__fastcall **)(struct IAnimationCoordinator *, struct ISwitchThumbnailFactory *, __int64, _QWORD))(*(_QWORD *)v62 + 80LL))(
      v62,
      v61,
      a1,
      *(_QWORD *)v63);
  }
LABEL_37:
  v32 = MonitorFromWindow(v14, 0);
  if ( !v32 )
  {
    v33 = 283LL;
LABEL_39:
    LastError = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v33,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)0x8007139FLL);
LABEL_40:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v62);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v63);
    goto LABEL_29;
  }
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  if ( !GetMonitorInfoW(v32, &mi) )
  {
    v33 = 285LL;
    goto LABEL_39;
  }
  left = mi.rcMonitor.left;
  top = mi.rcMonitor.top;
  right = mi.rcMonitor.right;
  bottom = mi.rcMonitor.bottom;
  v65 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
  v37 = *(struct IObservableObjectArray **)(a1 + 2448);
  v38 = *(struct ISwitchItemController **)(a1 + 2496);
  bottom -= top;
  LODWORD(v66) = right - left;
  HIDWORD(v66) = bottom;
  v39 = CSwitchItemGrid_CreateInstance(
          (const struct GridMetrics *)(a1 + 64),
          (const struct Geometry::CSize *)&v66,
          *(struct IElementFactory **)(a1 + 2488),
          v61,
          v38,
          v37,
          v57,
          &v65);
  LastError = v39;
  if ( v39 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      297LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)(unsigned int)v39);
LABEL_45:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
    goto LABEL_40;
  }
  v67 = 0LL;
  v40 = Microsoft::WRL::ComPtr<IScrollViewer>::As<IMultitaskingViewElement>(
          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v65,
          (__int64 *)&v67);
  LastError = v40;
  if ( v40 < 0 )
  {
    v41 = 300LL;
LABEL_48:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v41,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)(unsigned int)v40);
LABEL_49:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v67);
    goto LABEL_45;
  }
  ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64), struct IAnimationCoordinator *))(*v67)[49])(
    v67,
    v62);
  v40 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v65 + 32LL))(v65, *(_QWORD *)(a1 + 2432));
  LastError = v40;
  if ( v40 < 0 )
  {
    v41 = 302LL;
    goto LABEL_48;
  }
  ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64), _QWORD))(*v67)[49])(v67, 0LL);
  v42 = (*(_DWORD *)(a1 + 2424) >> 3) & 1;
  if ( (*(_DWORD *)(a1 + 2424) & 0x40) != 0 )
  {
    v42 |= 4u;
  }
  v69 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v69);
  Instance = CScrollViewerHost_CreateInstance(
               v42,
               a1 + 408,
               (_OWORD *)(a1 + 64),
               a1 + 80,
               *(_DWORD *)(a1 + 60),
               v67,
               (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v61,
               (__int64)v59,
               (CScrollViewerHost *)&v69);
  LastError = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      319LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)(unsigned int)Instance);
LABEL_56:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v69);
    goto LABEL_49;
  }
  v68 = 0LL;
  v44 = *(struct IAnimationCoordinator **)(a1 + 2448);
  if ( v44 )
  {
    if ( (*(_BYTE *)(a1 + 2424) & 2) != 0 )
    {
      v66 = (__int64)v61;
      *(_QWORD *)v74 = *(_QWORD *)(a1 + 2504);
      v75 = v44;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
      v45 = Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopBarElement,IMultitaskingViewElement,VirtualDesktopMetrics &,Geometry::CRect const &,IObservableObjectArray *,IVirtualDesktopElementFactory *,ISwitchThumbnailFactory *>(
              &v68,
              (const struct VirtualDesktopMetrics *)(a1 + 744),
              a2,
              &v75,
              (struct IVirtualDesktopElementFactory **)v74,
              (struct ISwitchThumbnailFactory **)&v66);
      LastError = v45;
      if ( v45 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          331LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
          (const char *)(unsigned int)v45);
LABEL_61:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
        goto LABEL_56;
      }
    }
  }
  v71 = 0LL;
  v70 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
  v75 = v62;
  *(_QWORD *)v74 = v71;
  v66 = (__int64)v68;
  v76 = v69;
  *(_QWORD *)v77 = v61;
  v82[0] = v14;
  v46 = Microsoft::WRL::Details::MakeAndInitialize<CMultitaskingViewFrameElement,IMultitaskingViewElement,FrameMetrics const &,HWND__ * &,AsyncFrameEvents const &,ISwitchThumbnailFactory * &,IMultitaskingViewElement * &,IMultitaskingViewElement * &,IMultitaskingViewElement * &,IAnimationCoordinator * &>(
          &v70,
          (const struct FrameMetrics *)(a1 + 576),
          v82,
          (const struct AsyncFrameEvents *)(a1 + 2456),
          (struct ISwitchThumbnailFactory **)v77,
          &v76,
          (struct IMultitaskingViewElement **)&v66,
          (struct IMultitaskingViewElement **)v74,
          &v75);
  LastError = v46;
  if ( v46 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      990LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
      (const char *)(unsigned int)v46);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      374LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)LastError);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
    goto LABEL_61;
  }
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v70 + 184LL))(v70, a1 + 8);
  Rect = 0LL;
  GetClientRect(v14, &Rect);
  (*(void (__fastcall **)(__int64, tagRECT *))(*(_QWORD *)v70 + 104LL))(v70, &Rect);
  v47 = ThumbnailHeight::GetForScreenHeight((ThumbnailHeight *)(a1 + 136), bottom);
  v48 = (int)((double)v47 * *(double *)(a1 + 168));
  v49 = v47
      + *(_DWORD *)(a1 + 180)
      + *(_DWORD *)(a1 + 216)
      + *(_DWORD *)(a1 + 220)
      + *(_DWORD *)(a1 + 232)
      + *(_DWORD *)(a1 + 236);
  if ( (*(_BYTE *)(a1 + 2424) & 8) != 0 )
  {
    v49 += *(_DWORD *)(a1 + 436) + *(_DWORD *)(a1 + 440) + *(_DWORD *)(a1 + 452);
  }
  v50 = (_DWORD *)(*(__int64 (__fastcall **)(struct IMultitaskingViewElement *, HWND *))(*(_QWORD *)v69 + 88LL))(
                    v69,
                    v82);
  if ( v50[2] - *v50 < v48 || v50[3] - v50[1] < v49 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v69);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v67);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v62);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v63);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
    DestroyWindow(v14);
    LastError = -2147024809;
  }
  else
  {
    v73 = 0LL;
    if ( v68 )
    {
      v51 = Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::As<IVirtualDesktopBarElement>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v68,
              &v73);
      if ( v51 >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 48LL))(v73);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          390LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
          (const char *)(unsigned int)v51);
      }
    }
    if ( *(_QWORD *)v63 )
    {
      v52 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)v63 + 152LL))(*(_QWORD *)v63, 0LL, 0LL);
      if ( v52 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          397LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\frame.cpp",
          (const char *)(unsigned int)v52);
      }
    }
    Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::operator=((__int64 *)(a1 + 2480), (__int64 *)&v61);
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)(a1 + 2520), &v70);
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)(a1 + 2528), &v69);
    Microsoft::WRL::ComPtr<IWindowArrangementView>::operator=((__int64 *)(a1 + 2536), &v65);
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)(a1 + 2544), &v68);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v73);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v69);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v67);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v62);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v63);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
    LastError = 0;
  }
LABEL_77:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v79);
  return LastError;
}
