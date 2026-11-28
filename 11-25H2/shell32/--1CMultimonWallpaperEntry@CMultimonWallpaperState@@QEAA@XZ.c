/*
 * XREFs of ??1CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@XZ @ 0x18022E6E0
 * Callers:
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z @ 0x180119A7C (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResetColorInfoChangeToken@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXXZ @ 0x180163CE8 (-ResetColorInfoChangeToken@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXXZ.c)
 */

void __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::~CMultimonWallpaperEntry(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this)
{
  CMultimonWallpaperState::CMultimonWallpaperEntry::ResetColorInfoChangeToken(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 363);
  CTranscodedImage::~CTranscodedImage(this);
}
