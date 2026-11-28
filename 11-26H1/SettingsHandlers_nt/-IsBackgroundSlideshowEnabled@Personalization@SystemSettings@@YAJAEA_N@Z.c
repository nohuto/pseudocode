/*
 * XREFs of ?IsBackgroundSlideshowEnabled@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x180198BD4
 * Callers:
 *     ?GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x1801982B4 (-GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSlideshow@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x180198430 (-GetSlideshow@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAUIShellItemArray.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180198B48 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::IsBackgroundSlideshowEnabled(
        SystemSettings::Personalization *this,
        bool *a2)
{
  HRESULT Slideshow; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  int v8; // [rsp+48h] [rbp+28h] BYREF
  struct IShellItemArray *v9; // [rsp+50h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp+38h] BYREF

  v9 = 0LL;
  ppv = 0LL;
  Slideshow = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  v4 = Slideshow;
  if ( Slideshow >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    Slideshow = SystemSettings::Personalization::DesktopWallpaperHelper::GetSlideshow(
                  (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                  &v9);
    v4 = Slideshow;
    if ( Slideshow >= 0 )
    {
      v8 = 0;
      Slideshow = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))v9->lpVtbl->GetCount)(v9, &v8);
      v4 = Slideshow;
      if ( Slideshow >= 0 )
      {
        *(_BYTE *)this = v8 != 0;
        v4 = 0;
        goto LABEL_9;
      }
      v5 = 54LL;
    }
    else
    {
      v5 = 51LL;
    }
  }
  else
  {
    v5 = 50LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
    (const char *)(unsigned int)Slideshow);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return v4;
}
