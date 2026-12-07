/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callers:
 *     ?_IsAnyAsyncTranscodePending@CWallpaperRenderer@@AEBA_NXZ
 *     ?_PropagateAsyncTranscodeCallback@CWallpaperRenderer@@AEAAXXZ
 *     ?_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode_ReentrancyFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?OnAsyncTranscodeCompleted@CWallpaperRenderer@@QEAAXAEBV?$shared_ptr@X@std@@@Z
 *     ?s_CheckSystemWallpaperForBestMatch@CTranscodedImage@@SAJPEBGPEAGIPEA_N@Z
 *     ?s_GetTranscodedImageData@CTranscodedImage@@KAJPEBGPEAUTRANSCODED_IMAGE_DATA@1@@Z
 *     ?s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z
 *     ?SetAsyncTranscodeCallback@CTranscodedImage@@QEAAXAEBUDispatcherQueue@System@Windows@winrt@@PEAVCWallpaperRenderer@@AEBV?$shared_ptr@_N@std@@@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetCachedFeatureEnabledState(a1, v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::ReportUsage(
    (volatile signed __int32 *)a1,
    v7[0] & 1,
    0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
    {
      break;
    }
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_AsyncWallpaperTranscode__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
