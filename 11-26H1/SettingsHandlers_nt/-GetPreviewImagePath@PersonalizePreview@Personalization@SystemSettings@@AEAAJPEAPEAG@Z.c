/*
 * XREFs of ?GetPreviewImagePath@PersonalizePreview@Personalization@SystemSettings@@AEAAJPEAPEAG@Z @ 0x180176350
 * Callers:
 *     ?UpdatePreviewImageStream@PersonalizePreview@Personalization@SystemSettings@@AEAAX_N@Z @ 0x180178350 (-UpdatePreviewImageStream@PersonalizePreview@Personalization@SystemSettings@@AEAAX_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetDesktopWallpaperHelper@PersonalizePreview@Personalization@SystemSettings@@AEAAAEAVDesktopWallpaperHelper@23@XZ @ 0x1801757F0 (-GetDesktopWallpaperHelper@PersonalizePreview@Personalization@SystemSettings@@AEAAAEAVDesktopWal.c)
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x180198214 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z @ 0x180198904 (-GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::PersonalizePreview::GetPreviewImagePath(
        _RTL_RUN_ONCE *this,
        unsigned __int16 **a2)
{
  _RTL_RUN_ONCE *v4; // rbx
  int Wallpaper; // eax
  unsigned int v6; // ebx
  _RTL_RUN_ONCE *DesktopWallpaperHelper; // rbx
  unsigned __int16 *v8; // rax
  unsigned __int16 *v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h]
  __int64 v12; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  int v14; // [rsp+58h] [rbp+18h] BYREF

  *a2 = 0LL;
  v14 = 0;
  SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated(
    (SystemSettings::Personalization *)&v14,
    (enum BackgroundType *)a2);
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( v14 )
  {
    if ( v14 == 2 || v14 == 3 )
    {
      DesktopWallpaperHelper = SystemSettings::Personalization::PersonalizePreview::GetDesktopWallpaperHelper(this);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
      v11 = -1LL;
      v12 = -1LL;
      SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
        (SystemSettings::Personalization::DesktopWallpaperHelper *)DesktopWallpaperHelper,
        &v10);
    }
    goto LABEL_7;
  }
  v4 = SystemSettings::Personalization::PersonalizePreview::GetDesktopWallpaperHelper(this);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  v11 = -1LL;
  v12 = -1LL;
  Wallpaper = SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
                (SystemSettings::Personalization::DesktopWallpaperHelper *)v4,
                &v10);
  v6 = Wallpaper;
  if ( Wallpaper >= 0 )
  {
LABEL_7:
    v8 = v10;
    v10 = 0LL;
    v12 = 0LL;
    v11 = 0LL;
    *a2 = v8;
    v6 = 0;
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x30B,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
    (const char *)(unsigned int)Wallpaper);
LABEL_8:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  return v6;
}
