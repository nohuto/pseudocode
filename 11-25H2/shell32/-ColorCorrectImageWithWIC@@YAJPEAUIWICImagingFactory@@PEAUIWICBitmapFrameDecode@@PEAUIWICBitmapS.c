/*
 * XREFs of ?ColorCorrectImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x1800A0550
 * Callers:
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z @ 0x18012BEF8 (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CB4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800A063C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_GetsRGBTransformer@@YAJPEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAUIWICColorTransform@@@Z @ 0x1800A0664 (-_GetsRGBTransformer@@YAJPEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAUIWICImagingFactory.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ColorCorrectImageWithWIC(
        struct IWICImagingFactory *a1,
        struct IWICBitmapFrameDecode *a2,
        struct IWICColorTransform *a3,
        struct IWICBitmapSource **a4)
{
  HRESULT Instance; // ebx
  struct IWICColorTransform *v9; // rcx
  __int64 (__fastcall **lpVtbl)(struct IWICColorTransform *, GUID *, struct IWICBitmapSource **); // rax
  HRESULT v11; // eax
  struct IWICColorTransform *v12; // rcx
  struct IWICColorTransform *v14; // [rsp+30h] [rbp-18h] BYREF
  LPVOID ppv[2]; // [rsp+38h] [rbp-10h] BYREF

  *a4 = 0LL;
  ppv[0] = a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(ppv);
  if ( ppv[0]
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv),
        Instance = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, ppv),
        Instance >= 0) )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v14);
    if ( (int)_GetsRGBTransformer(a2, (struct IWICBitmapSource *)a3, a1, &v14) < 0 )
    {
      lpVtbl = (__int64 (__fastcall **)(struct IWICColorTransform *, GUID *, struct IWICBitmapSource **))a3->lpVtbl;
      v9 = a3;
    }
    else
    {
      v9 = v14;
      lpVtbl = (__int64 (__fastcall **)(struct IWICColorTransform *, GUID *, struct IWICBitmapSource **))v14->lpVtbl;
    }
    v11 = (*lpVtbl)(v9, &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94, a4);
    v12 = v14;
    Instance = v11;
    if ( v14 )
    {
      v14 = 0LL;
      ((void (__fastcall *)(struct IWICColorTransform *))v12->lpVtbl->Release)(v12);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  return (unsigned int)Instance;
}
