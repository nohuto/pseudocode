/*
 * XREFs of ?_ScaleImageIfNeeded@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@AEBURect@Foundation@Windows@@PEAPEAU1@@Z
 * Callers:
 *     ?LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z
 * Callees:
 *     ?CopyTo@?$ComPtr@UIWICBitmapScaler@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _ScaleImageIfNeeded(
        struct IWICBitmapSource *a1,
        struct IWICImagingFactory *a2,
        const struct Windows::Foundation::Rect *a3,
        struct IWICBitmapSource **a4)
{
  int v8; // ebx
  HRESULT (__stdcall *CreateBitmapScaler)(IWICImagingFactory *, IWICBitmapScaler **); // rbx
  __int64 v10; // rdx
  __int64 v12[2]; // [rsp+30h] [rbp-10h] BYREF
  int v13; // [rsp+70h] [rbp+30h] BYREF
  int v14; // [rsp+88h] [rbp+48h] BYREF

  *a4 = 0LL;
  v13 = 0;
  v14 = 0;
  if ( ((int (__fastcall *)(struct IWICBitmapSource *, int *, int *))a1->lpVtbl->GetSize)(a1, &v13, &v14) >= 0
    && v13 == (int)*((float *)a3 + 2)
    && v14 == (int)*((float *)a3 + 3) )
  {
    v8 = 0;
    *a4 = a1;
    ((void (__fastcall *)(struct IWICBitmapSource *))a1->lpVtbl->AddRef)(a1);
  }
  else
  {
    v12[0] = 0LL;
    CreateBitmapScaler = a2->lpVtbl->CreateBitmapScaler;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
    v8 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))CreateBitmapScaler)(a2, v12);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, struct IWICBitmapSource *, _QWORD, _QWORD, int))(*(_QWORD *)v12[0] + 64LL))(
             v12[0],
             a1,
             (unsigned int)(int)*((float *)a3 + 2),
             (unsigned int)(int)*((float *)a3 + 3),
             3);
      if ( v8 >= 0 )
      {
        v8 = Microsoft::WRL::ComPtr<IWICBitmapScaler>::CopyTo(v12, v10, (__int64)a4);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  }
  return (unsigned int)v8;
}
