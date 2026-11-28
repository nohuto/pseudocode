/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperTranscodeFallback@@@details@wil@@QEAA_NXZ @ 0x1804F99C4
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x18001C3F0 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ??R_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@QEAA@XZ @ 0x1804F2AB8 (--R_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@QEAA@XZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperTranscodeFallback@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18021A6D8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperTranscodeFallba.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperTranscodeFallback@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1804F6954 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperTranscodeFallback@@@details@wil@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::GetCachedFeatureEnabledState(a1, v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::ReportUsage(
    (volatile signed __int32 *)a1,
    v7[0] & 1);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_WallpaperTranscodeFallback__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
