/*
 * XREFs of ?GetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAA_NXZ @ 0x1801776D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x1800598CC (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?GetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z @ 0x1801F2C2C (-GetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_SL.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::Personalization::BackgroundSlideshowShuffle::GetValue(
        SystemSettings::Personalization::BackgroundSlideshowShuffle *this)
{
  bool v1; // bl
  int v3; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v4; // [rsp+40h] [rbp+18h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp+20h] BYREF

  v1 = 0;
  ppv = 0LL;
  if ( SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv) >= 0 )
  {
    v3 = 0;
    v4 = 0;
    SystemSettings::Personalization::DesktopWallpaperHelper::GetSlideshowOptions(
      (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
      (enum DESKTOP_SLIDESHOW_OPTIONS *)&v3,
      &v4);
    v1 = v3 == 1;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v1;
}
