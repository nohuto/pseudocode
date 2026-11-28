/*
 * XREFs of ?WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptions@@@Z @ 0x180371F28
 * Callers:
 *     ?WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x180371D34 (-WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICM.c)
 *     ?WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x180371E6C (-WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadat.c)
 * Callees:
 *     PropVariantClear_0 @ 0x180113073 (PropVariantClear_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall WICGetTransformOptionFromMetadata(
        struct IWICMetadataQueryReader *a1,
        enum WICBitmapTransformOptions *a2)
{
  struct IWICMetadataQueryReaderVtbl *lpVtbl; // rax
  int v4; // eax
  unsigned int v5; // edi
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a2 = WICBitmapTransformRotate0;
  lpVtbl = a1->lpVtbl;
  memset(&pvar, 0, sizeof(pvar));
  v4 = ((__int64 (__fastcall *)(struct IWICMetadataQueryReader *, const wchar_t *, PROPVARIANT *))lpVtbl->GetMetadataByName)(
         a1,
         L"System.Photo.Orientation",
         &pvar);
  v5 = v4;
  if ( v4 == -2003292352 || pvar.vt != 18 )
  {
    *a2 = WICBitmapTransformRotate0;
    v5 = 0;
    goto LABEL_21;
  }
  if ( v4 >= 0 )
  {
    switch ( pvar.uiVal )
    {
      case 1u:
        goto LABEL_19;
      case 2u:
        *a2 = WICBitmapTransformFlipHorizontal;
        goto LABEL_21;
      case 3u:
        *a2 = WICBitmapTransformRotate180;
        goto LABEL_21;
      case 4u:
        *a2 = WICBitmapTransformFlipVertical;
        goto LABEL_21;
      case 5u:
        *a2 = WICBitmapTransformFlipVertical|WICBitmapTransformRotate90;
        goto LABEL_21;
      case 6u:
        *a2 = WICBitmapTransformRotate90;
        goto LABEL_21;
      case 7u:
        *a2 = WICBitmapTransformFlipVertical|WICBitmapTransformRotate270;
        goto LABEL_21;
    }
    if ( pvar.uiVal != 8 )
    {
LABEL_19:
      *a2 = WICBitmapTransformRotate0;
      goto LABEL_21;
    }
    *a2 = WICBitmapTransformRotate270;
  }
LABEL_21:
  PropVariantClear_0(&pvar);
  return v5;
}
