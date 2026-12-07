/*
 * XREFs of ?DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ
 *     ?GetCount@CMultimonWallpaperState@@QEBAHXZ
 *     ?NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z
 *     ?NeedsImageDispatch@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z
 *     DPA_GetPtr
 */

char __fastcall CMultimonWallpaperState::DoesAnyMonitorNeedAnImage(HDPA *this)
{
  char v1; // bl
  int i; // edi
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // rbp
  char v5; // al

  v1 = 0;
  for ( i = 0; i < (int)CMultimonWallpaperState::GetCount((CMultimonWallpaperState *)this); ++i )
  {
    Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)DPA_GetPtr(*this, i);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl) )
    {
      v5 = CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImageDispatch(Ptr);
    }
    else
    {
      v5 = CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImage(Ptr, 0);
    }
    if ( v5 )
    {
      return 1;
    }
  }
  return v1;
}
