/*
 * XREFs of ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x180083FD8
 * Callers:
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x1800FFAF0 (-PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180507B80 (-v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z @ 0x180031D54 (-get@-$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180031EA0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180033234 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     McTemplateU0qdddd_EtwEventWriteTransfer @ 0x180080254 (McTemplateU0qdddd_EtwEventWriteTransfer.c)
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800842B0 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800845C0 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?_SetupWindowPaintDC@CWallpaperRenderer@@AEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagPOINT@@2PEAK@Z @ 0x180100510 (-_SetupWindowPaintDC@CWallpaperRenderer@@AEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagPOINT@@2PEAK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@details@wil@@QEAA_NXZ @ 0x1801F012C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@de.c)
 *     ??$WallpaperPaintEnter@AEAI@DesktopWallpaperTelemetry@@SAXAEAI@Z @ 0x180231888 (--$WallpaperPaintEnter@AEAI@DesktopWallpaperTelemetry@@SAXAEAI@Z.c)
 *     ??$WallpaperPaintDone@AEAI@DesktopWallpaperTelemetry@@SAXAEAI@Z @ 0x180231A44 (--$WallpaperPaintDone@AEAI@DesktopWallpaperTelemetry@@SAXAEAI@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_FlagImagesForRetranscode@CWallpaperRenderer@@AEAAXXZ @ 0x180505868 (-_FlagImagesForRetranscode@CWallpaperRenderer@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWallpaperRenderer::PaintWallpaper(
        CWallpaperRenderer *this,
        HWND a2,
        HDC a3,
        unsigned int a4,
        HMONITOR *a5,
        struct tagRECT *lprcSrc)
{
  CWallpaperRenderer *v11; // rcx
  unsigned int v12; // ebx
  struct tagRECT *v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rcx
  RECT *p_rcMonitor; // rdx
  HWND v17; // r8
  HMONITOR v18; // r9
  DWORD v19; // ebx
  DWORD l; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v21; // [rsp+58h] [rbp-A8h] BYREF
  int y[2]; // [rsp+60h] [rbp-A0h] BYREF
  int x[2]; // [rsp+68h] [rbp-98h] BYREF
  tagRECT rcDst; // [rsp+70h] [rbp-90h] BYREF
  tagRECT v25; // [rsp+80h] [rbp-80h] BYREF
  tagMONITORINFO mi; // [rsp+90h] [rbp-70h] BYREF
  tagRECT rect; // [rsp+B8h] [rbp-48h] BYREF
  int v28; // [rsp+D0h] [rbp-30h] BYREF
  const char *v29; // [rsp+D8h] [rbp-28h]
  __int64 v30; // [rsp+E0h] [rbp-20h]
  char v31; // [rsp+E8h] [rbp-18h]
  _QWORD v32[3]; // [rsp+F0h] [rbp-10h] BYREF
  int v33; // [rsp+108h] [rbp+8h]
  int *v34; // [rsp+110h] [rbp+10h]
  char v35; // [rsp+118h] [rbp+18h]

  v21 = a4;
  v31 = 0;
  v28 = 0;
  v29 = "CWallpaperRenderer::PaintWallpaper";
  v30 = 0LL;
  v32[0] = 0LL;
  v32[1] = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
             (__int64)this,
             (void (__cdecl *)())_lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  v32[2] = 0LL;
  v33 = 0;
  v34 = &v28;
  v35 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v32);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
    DesktopWallpaperTelemetry::WallpaperPaintEnter<unsigned int &>(&v21);
  if ( *((_BYTE *)this + 51) )
  {
    CWallpaperRenderer::_FlagImagesForRetranscode(this);
    *((_BYTE *)this + 51) = 0;
  }
  *(_QWORD *)y = 0LL;
  *(_QWORD *)x = 0LL;
  l = 0;
  CWallpaperRenderer::_SetupWindowPaintDC(v11, a2, a3, (struct tagPOINT *)y, (struct tagPOINT *)x, &l);
  rect = 0LL;
  GetClipBox(a3, &rect);
  v12 = 0;
  if ( a4 )
  {
    v13 = lprcSrc;
    do
    {
      mi.cbSize = 40;
      memset(&mi.rcMonitor, 0, 36);
      if ( GetMonitorInfoW(*a5, &mi) )
      {
        rcDst = 0LL;
        if ( IntersectRect(&rcDst, &mi.rcMonitor, &rect) )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            McTemplateU0qdddd_EtwEventWriteTransfer(v15, v14, v12, rcDst.left, rcDst.top, rcDst.right, rcDst.bottom);
          v25 = 0LL;
          p_rcMonitor = v13;
          if ( !lprcSrc )
            p_rcMonitor = &mi.rcMonitor;
          CopyRect(&v25, p_rcMonitor);
          CWallpaperRenderer::PaintMonitor(this, v12, v17, v18, *a5, a3, &mi.rcMonitor, &rcDst, &v25);
        }
      }
      ++v12;
      ++v13;
      ++a5;
    }
    while ( v12 < a4 );
  }
  v19 = l;
  if ( l != -1 && (l & 1) != 0 )
  {
    SetViewportOrgEx(a3, y[0], y[1], 0LL);
    SetLayout(a3, v19);
  }
  SetWindowOrgEx(a3, x[0], x[1], 0LL);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
    DesktopWallpaperTelemetry::WallpaperPaintDone<unsigned int &>(&v21);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v32);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v28);
}
