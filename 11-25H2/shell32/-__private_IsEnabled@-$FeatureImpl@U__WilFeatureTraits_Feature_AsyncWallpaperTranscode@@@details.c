/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ @ 0x1801EF5F4
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x1800F8AB0 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x1800FFAF0 (-PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x180127D70 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z @ 0x18013EEC8 (-FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z.c)
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z @ 0x1801474B8 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x1801480D4 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x180150F3C (-_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z @ 0x180165C0C (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z.c)
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z @ 0x1801665F4 (-_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z.c)
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x1801EF498 (-_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     ?GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z @ 0x1801EF5B4 (-GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z.c)
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z @ 0x180500EC0 (-ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@.c)
 *     ?DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x1805015EC (-DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801EF658 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801EF760 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QE.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled(
        __int64 a1)
{
  __int64 v2; // r8
  char v3; // di
  __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetCachedFeatureEnabledState(a1, v9);
  LOBYTE(v2) = 3;
  v3 = v9[0] & 1;
  LOBYTE(v4) = v9[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::ReportUsage(a1, v4, v2);
  v5 = __rdtsc();
  v6 = 0LL;
  do
  {
    if ( v5 <= v6 )
      break;
    v7 = v6;
    v6 = _InterlockedCompareExchange64(&Feature_AsyncWallpaperTranscode__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v3;
}
