/*
 * XREFs of ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z
 * Callers:
 *     ?_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppBarDesktopIconOverlay@@@details@wil@@QEAA_NXZ
 *     ?_SubtractBottommostTray@CDesktopBrowser@@IEAAXPEAUtagRECT@@@Z
 *     ?AdjustViewRectsForAppBars@CDesktopBrowser@@IEAAXIPEAUtagRECT@@@Z
 *     memset_0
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
      if ( !(unsigned int)GetMonitorRects((__int64)this[v9 + 38], (__int64)&a3[(unsigned int)v9], 1LL) )
      {
        goto LABEL_2;
      }
      if ( PropW == this[v9 + 38] )
      {
        CDesktopBrowser::_SubtractBottommostTray((CDesktopBrowser *)this, &a3[(unsigned int)v9]);
      }
      v9 = (unsigned int)(v9 + 1);
    }
  }
  else
  {
LABEL_2:
    v7 = 0;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppBarDesktopIconOverlay>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppBarDesktopIconOverlay>::GetImpl'::`2'::impl) )
  {
    CDesktopBrowser::AdjustViewRectsForAppBars((CDesktopBrowser *)this, a2, a3);
  }
  return v7;
}
