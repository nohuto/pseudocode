/*
 * XREFs of ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z
 * Callers:
 *     ?_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG_N@Z
 *     ?_HasEntries@CMultimonWallpaperState@@QEAA_NW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z
 *     ?IsStarving@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NH@Z
 *     ?NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z
 *     ?NeedsImageDispatch@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z
 *     __security_check_cookie
 */

char __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::ConsiderEntry(
        CMultimonWallpaperState::CMultimonWallpaperEntry *a1,
        int a2,
        const unsigned __int16 *a3,
        int a4,
        char a5)
{
  char v8; // bl
  int v9; // edx
  int v10; // edx
  char IsStarving; // al
  int Path; // eax
  unsigned __int16 v14[264]; // [rsp+20h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v8 = 0;
  if ( !a2 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl) )
    {
      IsStarving = CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImageDispatch(a1);
    }
    else
    {
      IsStarving = CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImage(a1, 0);
    }
    goto LABEL_11;
  }
  v9 = a2 - 1;
  if ( !v9 )
  {
    IsStarving = CMultimonWallpaperState::CMultimonWallpaperEntry::IsStarving(a1, a4);
LABEL_11:
    v8 = IsStarving;
    goto LABEL_12;
  }
  v10 = v9 - 1;
  if ( v10 )
  {
    if ( v10 == 1 )
    {
      v8 = CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImage(a1, 0) ^ 1;
    }
  }
  else
  {
    v8 = *((_QWORD *)a1 + 359) != 0LL;
  }
LABEL_12:
  if ( !a5 && v8 && a4 > 1 )
  {
    Path = CTranscodedImage::GetPath(a1, (char *)v14, 0x104u);
    if ( Path >= 0 )
    {
      if ( v14[0] && CMemoryCachedImage::IsSameFile(v14, a3) )
      {
        return 0;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        6068LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)Path);
    }
  }
  return v8;
}
