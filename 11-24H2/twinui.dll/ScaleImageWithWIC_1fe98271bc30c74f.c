/*
 * XREFs of ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z
 * Callers:
 *     ?CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z
 * Callees:
 *     ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z
 */

__int64 __fastcall ScaleImageWithWIC(
        struct IWICImagingFactory *a1,
        HBITMAP a2,
        struct tagSIZE a3,
        __int64 a4,
        HBITMAP *a5)
{
  HBITMAP *v5; // r14
  int v9; // edi
  struct IWICBitmapSource *v11[3]; // [rsp+30h] [rbp-18h] BYREF

  v5 = a5;
  v11[0] = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v11);
  v9 = ConvertHBITMAPToWICBitmap(a1, a2, 0, v11);
  if ( v9 >= 0 )
  {
    a5 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
    v9 = ScaleImageWithWIC((struct IWICBitmapSource **)a1, v11[0], a3, 0, (struct IWICBitmapSource **)&a5);
    if ( v9 >= 0 )
    {
      v9 = ConvertWICBitmapToHBITMAP(a1, (struct IWICBitmapSource *)a5, v5);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v11);
  return (unsigned int)v9;
}
