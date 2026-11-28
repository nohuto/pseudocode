/*
 * XREFs of ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z @ 0x18001AED0
 * Callers:
 *     ?_DecodeImage@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1804F7D34 (-_DecodeImage@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 * Callees:
 *     ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z @ 0x18001B414 (-WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z.c)
 *     ?WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x18001B4F8 (-WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadat.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x1804F7498 (-WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICM.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall WICOrientateFrame(
        struct IWICImagingFactory *a1,
        struct IWICBitmapDecoder *a2,
        struct IWICBitmapSource *a3,
        char a4,
        struct IWICBitmapSource **a5)
{
  unsigned int v6; // edi
  struct IWICBitmapFrameDecodeVtbl *lpVtbl; // rax
  int v10; // eax
  void (*Release)(void); // rax
  struct IWICMetadataQueryReader *v13; // [rsp+20h] [rbp-38h] BYREF

  v6 = 0;
  *a5 = 0LL;
  if ( WICIsOrientationSupported(a2)
    && (lpVtbl = (struct IWICBitmapFrameDecodeVtbl *)a3->lpVtbl,
        v13 = 0LL,
        ((int (__fastcall *)(struct IWICBitmapSource *, struct IWICMetadataQueryReader **))lpVtbl->GetMetadataQueryReader)(
          a3,
          &v13) >= 0) )
  {
    if ( a4 )
      v10 = WICCreateCachedOrientedBitmapSource(a1, a3, v13, a5);
    else
      v10 = WICCreateOrientedBitmapSource(a1, a3, v13, a5);
    v6 = v10;
    Release = (void (*)(void))v13->lpVtbl->Release;
  }
  else
  {
    *a5 = a3;
    Release = (void (*)(void))a3->lpVtbl->AddRef;
  }
  Release();
  return v6;
}
