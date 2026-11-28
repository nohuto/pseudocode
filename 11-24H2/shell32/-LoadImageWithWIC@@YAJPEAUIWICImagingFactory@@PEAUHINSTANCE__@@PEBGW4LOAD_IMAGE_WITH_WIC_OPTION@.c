/*
 * XREFs of ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHINSTANCE__@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@@Z @ 0x180541004
 * Callers:
 *     ?LoadImageFromResourceID@@YAPEAUHBITMAP__@@PEAUHINSTANCE__@@PEBG@Z @ 0x18041BE64 (-LoadImageFromResourceID@@YAPEAUHBITMAP__@@PEAUHINSTANCE__@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAPEAUIWICBitmapFrameDecode@@PEAU_GUID@@@Z @ 0x180541098 (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAU.c)
 */

__int64 __fastcall LoadImageWithWIC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  int ImageWithWIC; // ebx
  __int64 v10; // r8

  v5 = a5;
  a5 = 0LL;
  *v5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  ImageWithWIC = SHCreateStreamOnModuleResourceW(a2, a3, L"Image", &a5);
  if ( ImageWithWIC >= 0 )
    ImageWithWIC = LoadImageWithWIC(a1, a5, v10, v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  return (unsigned int)ImageWithWIC;
}
