/*
 * XREFs of ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x1800FFAF0
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18001537C (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?NotifyImageRendered@CModifiedState@@QEAAXXZ @ 0x18003D810 (-NotifyImageRendered@CModifiedState@@QEAAXXZ.c)
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x180083FD8 (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800FFD84 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_SubtractBottommostTray@CDesktopBrowser@@IEAAXPEAUtagRECT@@@Z @ 0x1800FFDEC (-_SubtractBottommostTray@CDesktopBrowser@@IEAAXPEAUtagRECT@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ @ 0x1801EF5F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppBarDesktopIconOverlay@@@details@wil@@QEAA_NXZ @ 0x1801EFF04 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppBarDesktopIconOverlay@@@detail.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?AdjustViewRectsForAppBars@CDesktopBrowser@@IEAAXIPEAUtagRECT@@@Z @ 0x1804C89B0 (-AdjustViewRectsForAppBars@CDesktopBrowser@@IEAAXIPEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CDesktopBrowser::PaintWallpaper(CDesktopBrowser *this, HWND a2, HDC a3)
{
  bool v3; // zf
  HWND v5; // r13
  HWND *v7; // rdi
  unsigned int v8; // r14d
  HWND PropW; // r12
  char v10; // bp
  __int64 v11; // rbx
  unsigned int v12; // edi
  CModifiedState *v13; // rcx
  COLORREF SysColor; // eax
  COLORREF v15; // ebx
  HBRUSH StockObject; // rax
  __int64 i; // rbx
  BOOL pfEnabled[4]; // [rsp+30h] [rbp-158h] BYREF
  struct tagRECT v20[16]; // [rsp+40h] [rbp-148h] BYREF

  v3 = *((_BYTE *)this + 223) == 0;
  v5 = a2;
  *(_QWORD *)pfEnabled = a2;
  if ( !v3 )
    goto LABEL_16;
  v7 = (HWND *)((char *)this - 72);
  if ( !CDesktopBrowser::_EnsureDesktopWallpaper((CDesktopBrowser *)((char *)this - 72)) )
    goto LABEL_16;
  v8 = *((_DWORD *)this + 57);
  memset_0(v20, 0, 16LL * v8);
  PropW = (HWND)GetPropW(v7[30], L"TaskbarMonitor");
  if ( PropW )
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v10 = 1;
      if ( (unsigned int)i >= v8 )
        break;
      if ( !GetMonitorRects((HMONITOR)v7[i + 38], &v20[(unsigned int)i], 1) )
      {
        v10 = 0;
        break;
      }
      if ( PropW == v7[i + 38] )
        CDesktopBrowser::_SubtractBottommostTray((CDesktopBrowser *)v7, &v20[(unsigned int)i]);
    }
    v5 = *(HWND *)pfEnabled;
  }
  else
  {
    v10 = 0;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppBarDesktopIconOverlay>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AppBarDesktopIconOverlay>::GetImpl'::`2'::impl) )
    CDesktopBrowser::AdjustViewRectsForAppBars((CDesktopBrowser *)v7, v8, v20);
  if ( v10 )
  {
    v11 = *((_QWORD *)this + 45);
    v12 = *((_DWORD *)this + 57);
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl) )
      KillTimer(*(HWND *)(v11 + 8), 2uLL);
    CWallpaperRenderer::PaintWallpaper((CWallpaperRenderer *)(v11 + 48), v5, a3, v12, (HMONITOR *)this + 29, v20);
    pfEnabled[0] = 0;
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl)
      && DwmIsCompositionEnabled(pfEnabled) >= 0
      && pfEnabled[0] )
    {
      SetTimer(*(HWND *)(v11 + 8), 2uLL, 0x1388u, 0LL);
    }
    v13 = *(CModifiedState **)(v11 + 752);
    if ( v13 )
      CModifiedState::NotifyImageRendered(v13);
  }
  else
  {
LABEL_16:
    *(_OWORD *)pfEnabled = 0LL;
    GetClipBox(a3, (LPRECT)pfEnabled);
    SysColor = GetSysColor(1);
    v15 = SetDCBrushColor(a3, SysColor);
    StockObject = (HBRUSH)GetStockObject(18);
    FillRect(a3, (const RECT *)pfEnabled, StockObject);
    SetDCBrushColor(a3, v15);
  }
  return 0LL;
}
