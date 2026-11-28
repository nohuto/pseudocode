/*
 * XREFs of ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x18023590C
 * Callers:
 *     ?AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QEAAJPEAUInputDialMenuItem@@PEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x1800A30A4 (-AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QEAAJPEAUInputDialMenuItem@@PEAUIRandomA.c)
 *     ?SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ @ 0x1802F43DC (-SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1803740A8 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PEAPEAU2@@Z @ 0x18012D7AC (-ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitm.c)
 *     ?ScaleWICBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICBitmapInterpolationMode@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x180235A18 (-ScaleWICBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICBitmapInterpolation.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ScaleImageWithWIC(
        struct IWICBitmapSource **a1,
        struct IWICBitmapSource *a2,
        struct tagSIZE a3,
        bool a4,
        struct IWICBitmapSource **ppv)
{
  struct IWICBitmapSource **v8; // rsi
  HRESULT Instance; // edi
  enum WICBitmapDitherType v10; // r9d
  enum WICBitmapInterpolationMode v11; // r8d
  struct _GUID v13; // [rsp+30h] [rbp-10h] BYREF
  struct IWICBitmapSource *v14; // [rsp+60h] [rbp+20h] BYREF

  v8 = ppv;
  *ppv = 0LL;
  ppv = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(struct IWICBitmapSource **))(*a1)[1].lpVtbl)(a1);
    a1 = ppv;
  }
  if ( a1
    || (Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv),
        Instance = CoCreateInstance(
                     &CLSID_WICImagingFactory2,
                     0LL,
                     1u,
                     &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                     (LPVOID *)&ppv),
        Instance >= 0) )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
    v13 = GUID_WICPixelFormat32bppPBGRA;
    Instance = ConvertWICBitmapPixelFormat((struct IWICImagingFactory *)ppv, a2, &v13, v10, &v14);
    if ( Instance >= 0 )
      Instance = ScaleWICBitmapSource((struct IWICImagingFactory *)ppv, v14, v11, a3, a4, v8);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Instance;
}
