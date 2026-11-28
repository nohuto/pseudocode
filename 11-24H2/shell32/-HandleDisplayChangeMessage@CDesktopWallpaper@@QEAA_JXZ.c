/*
 * XREFs of ?HandleDisplayChangeMessage@CDesktopWallpaper@@QEAA_JXZ @ 0x180137F20
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A07DC (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x180137F74 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x180138254 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RefreshSlideshowOnDisplayChange@@@details@wil@@QEAA_NXZ @ 0x18020E310 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RefreshSlideshowOnDisplayChange@@.c)
 *     ?RefreshAfterDisplayChange@CSlideshow@@QEAAJXZ @ 0x1805886C0 (-RefreshAfterDisplayChange@CSlideshow@@QEAAJXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::HandleDisplayChangeMessage(CDesktopWallpaper *this)
{
  char IsEnabled; // al
  int *v3; // r8
  CSlideshow *v4; // rcx

  CWallpaperRenderer::OnDisplayChanged((CDesktopWallpaper *)((char *)this + 48));
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_RefreshSlideshowOnDisplayChange>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RefreshSlideshowOnDisplayChange>::GetImpl'::`2'::impl);
  v4 = (CSlideshow *)*((_QWORD *)this + 81);
  if ( v4 )
  {
    if ( IsEnabled )
    {
      CSlideshow::RefreshAfterDisplayChange(v4);
    }
    else
    {
      *((_BYTE *)v4 + 56) &= 0xCFu;
      CSlideshow::_Refresh(v4, 0LL, v3);
    }
  }
  return 1LL;
}
