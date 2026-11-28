/*
 * XREFs of ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z @ 0x180500EC0
 * Callers:
 *     ?_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG_N@Z @ 0x1800F972C (-_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@P.c)
 *     ?_HasEntries@CMultimonWallpaperState@@QEAA_NW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG@Z @ 0x180505B80 (-_HasEntries@CMultimonWallpaperState@@QEAA_NW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x1800FF7CC (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x180169E30 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z @ 0x1801A8EA0 (-NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ @ 0x1801EF5F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IsStarving@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NH@Z @ 0x18050335C (-IsStarving@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NH@Z.c)
 *     ?NeedsImageDispatch@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z @ 0x180503440 (-NeedsImageDispatch@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z.c)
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
  bool v12; // dl
  int Path; // eax
  unsigned __int16 v15[264]; // [rsp+20h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v8 = 0;
  if ( !a2 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl) )
      IsStarving = CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImageDispatch(a1, v12);
    else
      IsStarving = CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImage(a1, 0);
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
      v8 = CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImage(a1, 0) ^ 1;
  }
  else
  {
    v8 = *((_QWORD *)a1 + 359) != 0LL;
  }
LABEL_12:
  if ( !a5 && v8 && a4 > 1 )
  {
    Path = CTranscodedImage::GetPath(a1, (char *)v15, 0x104u);
    if ( Path >= 0 )
    {
      if ( v15[0] && CMemoryCachedImage::IsSameFile(v15, a3) )
        return 0;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x17B4,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)Path);
    }
  }
  return v8;
}
