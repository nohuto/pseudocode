/*
 * XREFs of ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18017C350
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x180038628 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x1800BEED0 (-ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4.c)
 *     ?GetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x18010B7B4 (-GetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAW4CompactOverlay.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?GetNonClientArea@CompactOverlayPositioner@@AEAA?AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z @ 0x18017A8B4 (-GetNonClientArea@CompactOverlayPositioner@@AEAA-AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z.c)
 *     ?GetRectFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagRECT@@@Z @ 0x18017ABB4 (-GetRectFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagRECT@@@Z.c)
 *     ?GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z @ 0x18017ACF8 (-GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z.c)
 *     ?ResizeCompactOverlayModeView_@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18017BF30 (-ResizeCompactOverlayModeView_@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 *     ?ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x18017C198 (-ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@W.c)
 *     ?get@?$static_lazy@VOverlayModeTelemetry@@@details@wil@@QEAAPEAVOverlayModeTelemetry@@P6AXXZ@Z @ 0x18017CDE0 (-get@-$static_lazy@VOverlayModeTelemetry@@@details@wil@@QEAAPEAVOverlayModeTelemetry@@P6AXXZ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CompactOverlayPositioner::ResizeView(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        struct tagSIZE a3,
        struct tagSIZE a4)
{
  LONG cx; // ebx
  int SizeFromView; // eax
  unsigned int v9; // r14d
  __int64 (__fastcall *v11)(struct IApplicationView *, struct IImmersiveMonitor **); // rbx
  int ViewSizeConstraints; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  char *v15; // r14
  struct IApplicationView *v16; // rdx
  int v17; // ebx
  struct tagSIZE *WindowForView; // rax
  CompactOverlayPositioner *v19; // rcx
  LONG v20; // edi
  LONG v21; // r15d
  CompactOverlayPositioner *v22; // rcx
  __int64 v23; // rcx
  _DWORD *v24; // rcx
  OverlayModeTelemetry *v25; // rcx
  int nNumerator; // [rsp+30h] [rbp-29h] BYREF
  struct IImmersiveMonitor *v27; // [rsp+38h] [rbp-21h] BYREF
  HWND__ v28; // [rsp+40h] [rbp-19h] BYREF
  int v29; // [rsp+44h] [rbp-15h]
  int nNumber[2]; // [rsp+48h] [rbp-11h] BYREF
  struct tagSIZE v31; // [rsp+50h] [rbp-9h] BYREF
  struct tagSIZE v32; // [rsp+58h] [rbp-1h]
  int v33; // [rsp+60h] [rbp+7h] BYREF
  struct tagRECT v34; // [rsp+68h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  cx = a3.cx;
  v32 = a3;
  v31 = 0LL;
  SizeFromView = CompactOverlayPositioner::GetSizeFromView(this, a2, &v31);
  v9 = SizeFromView;
  if ( SizeFromView < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x259,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)SizeFromView);
    return v9;
  }
  if ( v31.cx != cx || v31.cy != v32.cy )
  {
    v27 = 0LL;
    v11 = *(__int64 (__fastcall **)(struct IApplicationView *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 80LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
    ViewSizeConstraints = v11(a2, &v27);
    v13 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v14 = 608LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)ViewSizeConstraints);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
      return v13;
    }
    v28.unused = 0;
    v15 = (char *)this - 88;
    ViewSizeConstraints = CompactOverlayPositioner::GetViewSizeConstraints(
                            (CompactOverlayPositioner *)((char *)this - 88),
                            (struct IUnknown *)a2,
                            (enum ViewModePreferencesHelpers::CompactOverlaySizeConstraints *)&v28);
    v13 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v14 = 611LL;
      goto LABEL_17;
    }
    *(struct tagSIZE *)nNumber = a4;
    ViewSizeConstraints = CompactOverlayPositioner::ResizeToMonitorConstraints(
                            (CompactOverlayPositioner *)((char *)this - 88),
                            v27,
                            nNumber,
                            v28.unused);
    v13 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v14 = 613LL;
      goto LABEL_17;
    }
    nNumerator = 0;
    v33 = 0;
    ViewSizeConstraints = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *, int *))(*(_QWORD *)v27 + 112LL))(
                            v27,
                            &nNumerator,
                            &v33);
    v13 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v14 = 617LL;
      goto LABEL_17;
    }
    v17 = nNumerator;
    WindowForView = (struct tagSIZE *)ApplicationViewHelpers::GetWindowForView(
                                        (int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2,
                                        v16);
    CompactOverlayPositioner::GetNonClientArea(v19, &v28, WindowForView, nNumber, v17);
    v20 = MulDiv(nNumber[0], nNumerator, 96) + v28.unused;
    v32.cx = v20;
    v21 = MulDiv(nNumber[1], nNumerator, 96) + v29;
    v32.cy = v21;
    v34 = 0LL;
    ViewSizeConstraints = CompactOverlayPositioner::GetRectFromView(v22, a2, &v34);
    v13 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v14 = 625LL;
      goto LABEL_17;
    }
    v34.bottom = v21 + v34.top;
    v34.right = v20 + v34.left;
    ViewSizeConstraints = CompactOverlayPositioner::ApplyStyleToView((__int64)v15, v27, a2, 4, &v34);
    v13 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v14 = 631LL;
      goto LABEL_17;
    }
    v24 = *(_DWORD **)(wil::details::static_lazy<OverlayModeTelemetry>::get(
                         v23,
                         _lambda_8525b814e3f03e57e1585ff149162539_::_lambda_invoker_cdecl_)
                     + 8);
    if ( v24 )
    {
      if ( *v24 )
      {
        wil::details::static_lazy<OverlayModeTelemetry>::get(
          v24,
          _lambda_8525b814e3f03e57e1585ff149162539_::_lambda_invoker_cdecl_);
        OverlayModeTelemetry::ResizeCompactOverlayModeView_(v25, a2, v31, v32);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
  }
  return 0LL;
}
