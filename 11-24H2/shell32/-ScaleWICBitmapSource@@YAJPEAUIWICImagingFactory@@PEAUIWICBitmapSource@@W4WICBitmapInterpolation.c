/*
 * XREFs of ?ScaleWICBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICBitmapInterpolationMode@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1805412C0
 * Callers:
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1805411D0 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ScaleWICBitmapSource(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        enum WICBitmapInterpolationMode a3,
        struct tagSIZE a4,
        int a5,
        struct IWICBitmapSource **a6)
{
  struct IWICBitmapSource **v7; // rsi
  unsigned int cx; // ebx
  int v10; // edi
  struct IWICImagingFactoryVtbl *lpVtbl; // rax
  HRESULT (__stdcall *CreateBitmapScaler)(IWICImagingFactory *, IWICBitmapScaler **); // rdi
  struct IWICBitmapSource **v13; // rax
  int v15; // [rsp+60h] [rbp+18h] BYREF
  struct tagSIZE v16; // [rsp+68h] [rbp+20h]

  v16 = a4;
  v15 = 0;
  a5 = 0;
  v7 = a6;
  cx = a4.cx;
  *a6 = 0LL;
  v10 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, int *, int *))a2->lpVtbl->GetSize)(a2, &v15, &a5);
  if ( v10 >= 0 )
  {
    lpVtbl = a1->lpVtbl;
    a6 = 0LL;
    CreateBitmapScaler = lpVtbl->CreateBitmapScaler;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
    v10 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IWICBitmapSource ***))CreateBitmapScaler)(
            a1,
            &a6);
    if ( v10 >= 0 )
    {
      v10 = ((__int64 (__fastcall *)(struct IWICBitmapSource **, struct IWICBitmapSource *, _QWORD, _QWORD, int))(*a6)[8].lpVtbl)(
              a6,
              a2,
              cx,
              (unsigned int)v16.cy,
              3);
      if ( v10 >= 0 )
      {
        v13 = a6;
        a6 = 0LL;
        *v7 = (struct IWICBitmapSource *)v13;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
  }
  return (unsigned int)v10;
}
