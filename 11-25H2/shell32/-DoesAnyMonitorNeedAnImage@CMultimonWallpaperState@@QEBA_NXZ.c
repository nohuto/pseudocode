/*
 * XREFs of ?DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x1805015EC
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1801478A0 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     ?GetCount@CMultimonWallpaperState@@QEBAHXZ @ 0x180025E30 (-GetCount@CMultimonWallpaperState@@QEBAHXZ.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ?NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z @ 0x1801A8EA0 (-NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ @ 0x1801EF5F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details.c)
 *     ?NeedsImageDispatch@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z @ 0x180503440 (-NeedsImageDispatch@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z.c)
 */

char __fastcall CMultimonWallpaperState::DoesAnyMonitorNeedAnImage(HDPA *this)
{
  char v1; // bl
  int i; // edi
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // rbp
  bool v5; // dl
  char v6; // al

  v1 = 0;
  for ( i = 0; i < (int)CMultimonWallpaperState::GetCount((CMultimonWallpaperState *)this); ++i )
  {
    Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)DPA_GetPtr(*this, i);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl) )
      v6 = CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImageDispatch(Ptr, v5);
    else
      v6 = CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImage(Ptr, 0);
    if ( v6 )
      return 1;
  }
  return v1;
}
