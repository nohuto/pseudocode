/*
 * XREFs of ?HandleDisplayChangeMessage@CDesktopWallpaper@@QEAA_JXZ
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RefreshSlideshowOnDisplayChange@@@details@wil@@QEAA_NXZ
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ
 *     ?RefreshAfterDisplayChange@CSlideshow@@QEAAJXZ
 */

__int64 __fastcall CDesktopWallpaper::HandleDisplayChangeMessage(CDesktopWallpaper *this)
{
  char IsEnabled; // al
  int *v3; // r8
  CSlideshow *v4; // rcx

  CWallpaperRenderer::OnDisplayChanged((CDesktopWallpaper *)((char *)this + 48));
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_RefreshSlideshowOnDisplayChange>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RefreshSlideshowOnDisplayChange>::GetImpl'::`2'::impl);
  v4 = (CSlideshow *)*((_QWORD *)this + 93);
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
