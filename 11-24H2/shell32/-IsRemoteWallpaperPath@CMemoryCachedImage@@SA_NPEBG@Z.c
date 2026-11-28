/*
 * XREFs of ?IsRemoteWallpaperPath@CMemoryCachedImage@@SA_NPEBG@Z @ 0x1804F5B04
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x18001C3F0 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z @ 0x1804F8DE0 (-_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z.c)
 *     ?s_RefreshRemoteWallpaperCacheWorker@CTranscodedImage@@KAJAEBURemoteRefreshContext@1@@Z @ 0x1804F9EEC (-s_RefreshRemoteWallpaperCacheWorker@CTranscodedImage@@KAJAEBURemoteRefreshContext@1@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61217928@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1804F9778 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61217928@@@details@wil@@QEAA_NW4R.c)
 */

char __fastcall CMemoryCachedImage::IsRemoteWallpaperPath(LPCWSTR pszPath)
{
  char v2; // bl

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61217928>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61217928>::GetImpl'::`2'::impl);
  v2 = 0;
  if ( PathIsUNCW(pszPath) || PathIsNetworkPathW(pszPath) )
    return 1;
  return v2;
}
