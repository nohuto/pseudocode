/*
 * XREFs of ?_IsAnyAsyncTranscodePending@CWallpaperRenderer@@AEBA_NXZ @ 0x180505D5C
 * Callers:
 *     ?OnAsyncTranscodeCompleted@CWallpaperRenderer@@QEAAXAEBV?$shared_ptr@X@std@@@Z @ 0x180503640 (-OnAsyncTranscodeCompleted@CWallpaperRenderer@@QEAAXAEBV-$shared_ptr@X@std@@@Z.c)
 * Callees:
 *     ?GetCount@CMultimonWallpaperState@@QEBAHXZ @ 0x180025E30 (-GetCount@CMultimonWallpaperState@@QEBAHXZ.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801EFB14 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTransc_ea_1801EFB14.c)
 */

char __fastcall CWallpaperRenderer::_IsAnyAsyncTranscodePending(CWallpaperRenderer *this)
{
  __int64 v2; // rax
  CMultimonWallpaperState *v4; // rdi
  int v5; // esi
  char v6; // bl

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl);
  v2 = *((_QWORD *)this + 1);
  if ( v2 && **(_BYTE **)(v2 + 2296) )
    return 1;
  v4 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
  if ( !v4 )
    return 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl);
  v5 = 0;
  if ( (int)CMultimonWallpaperState::GetCount(v4) <= 0 )
    return 0;
  v6 = 1;
  while ( !**((_BYTE **)DPA_GetPtr(*(HDPA *)v4, v5) + 287) )
  {
    if ( ++v5 >= (int)CMultimonWallpaperState::GetCount(v4) )
      return 0;
  }
  return v6;
}
