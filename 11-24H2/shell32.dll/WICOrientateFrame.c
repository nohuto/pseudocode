/*
 * XREFs of ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z
 * Callers:
 *     ?_DecodeImage@CMemoryCachedImage@@IEAAJPEBG@Z
 * Callees:
 *     ?WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z
 *     ?WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z
 *     ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  unsigned int v10; // eax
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
    {
      v10 = WICCreateCachedOrientedBitmapSource(a1, a3, v13, a5);
    }
    else
    {
      v10 = WICCreateOrientedBitmapSource(a1, a3, v13, a5);
    }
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
