/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode_ReentrancyFix@@@details@wil@@QEAA_NXZ @ 0x18020CD64
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z @ 0x180509918 (--0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z.c)
 *     ?_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z @ 0x180510700 (-_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode_ReentrancyFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18020CDC4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode_ReentrancyFix@@@d.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode_ReentrancyFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18020CE74 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode_.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode_ReentrancyFix>::__private_IsEnabled(
        __int64 a1)
{
  char v2; // di
  __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode_ReentrancyFix>::GetCachedFeatureEnabledState(
    a1,
    v8);
  v2 = v8[0] & 1;
  LOBYTE(v3) = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode_ReentrancyFix>::ReportUsage(a1, v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(
           &Feature_AsyncWallpaperTranscode_ReentrancyFix__private_lastUsedTickCount,
           v4,
           v5);
  }
  while ( v6 != v5 );
  return v2;
}
