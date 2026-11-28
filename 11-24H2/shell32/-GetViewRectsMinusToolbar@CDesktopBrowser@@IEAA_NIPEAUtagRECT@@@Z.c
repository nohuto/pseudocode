/*
 * XREFs of ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z @ 0x180107578
 * Callers:
 *     ?_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x180106D4C (-_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x180107424 (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_SubtractBottommostTray@CDesktopBrowser@@IEAAXPEAUtagRECT@@@Z @ 0x1801072AC (-_SubtractBottommostTray@CDesktopBrowser@@IEAAXPEAUtagRECT@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppBarDesktopIconOverlay@@@details@wil@@QEAA_NXZ @ 0x1801F0E74 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppBarDesktopIconOverlay@@@detail.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?AdjustViewRectsForAppBars@CDesktopBrowser@@IEAAXIPEAUtagRECT@@@Z @ 0x1804BD370 (-AdjustViewRectsForAppBars@CDesktopBrowser@@IEAAXIPEAUtagRECT@@@Z.c)
 */

char __fastcall CDesktopBrowser::GetViewRectsMinusToolbar(HWND *this, unsigned int a2, struct tagRECT *a3)
{
  HWND PropW; // r12
  char v7; // bl
  __int64 v9; // rdi

  memset_0(a3, 0, 16LL * a2);
  PropW = (HWND)GetPropW(this[30], L"TaskbarMonitor");
  if ( PropW )
  {
    v9 = 0LL;
    v7 = 1;
    while ( (unsigned int)v9 < a2 )
    {
      if ( !GetMonitorRects((HMONITOR)this[v9 + 38], &a3[(unsigned int)v9], 1) )
        goto LABEL_2;
      if ( PropW == this[v9 + 38] )
        CDesktopBrowser::_SubtractBottommostTray((CDesktopBrowser *)this, &a3[(unsigned int)v9]);
      v9 = (unsigned int)(v9 + 1);
    }
  }
  else
  {
LABEL_2:
    v7 = 0;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppBarDesktopIconOverlay>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AppBarDesktopIconOverlay>::GetImpl'::`2'::impl) )
    CDesktopBrowser::AdjustViewRectsForAppBars((CDesktopBrowser *)this, a2, a3);
  return v7;
}
