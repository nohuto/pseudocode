/*
 * XREFs of ?GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z
 * Callers:
 *     ?_FlagImagesForRetranscode@CWallpaperRenderer@@AEAAXXZ
 *     ?_GetCurrentColorizationImages@CWallpaperRenderer@@AEAAJPEAPEAPEAVCMemoryCachedImage@@PEAI@Z
 *     ?_PropagateAsyncTranscodeCallback@CWallpaperRenderer@@AEAAXXZ
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z
 *     ?GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z
 *     ?GetMonitorDevicePathAt@CWallpaperRenderer@@QEAAJIPEAGI@Z
 *     ?HasActiveVideoWallpaper@CWallpaperRenderer@@QEBA_NXZ
 *     ?HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ
 *     ?OnAsyncTranscodeCompleted@CWallpaperRenderer@@QEAAXAEBV?$shared_ptr@X@std@@@Z
 *     ?ReleaseResolutionIndependentImageResources@CWallpaperRenderer@@QEAAXXZ
 *     ?UpdateAllVideoWallpapers@CWallpaperRenderer@@QEAAXXZ
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ
 *     DPA_GetPtr
 */

struct CTranscodedImage *__fastcall CMultimonWallpaperState::GetImageAt(HDPA *this, int a2)
{
  PVOID Ptr; // rbx

  Ptr = DPA_GetPtr(*this, a2);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl)
    || Ptr )
  {
    return (struct CTranscodedImage *)Ptr;
  }
  else
  {
    return 0LL;
  }
}
