/*
 * XREFs of ?_GetsRGBTransformer@@YAJPEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAUIWICColorTransform@@@Z @ 0x1800BC024
 * Callers:
 *     ?ColorCorrectImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x1800BBF10 (-ColorCorrectImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapFrameDecode@@PEAUIWICBitmapS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AF884 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _GetsRGBTransformer(
        struct IWICBitmapFrameDecode *a1,
        struct IWICBitmapSource *a2,
        struct IWICImagingFactory *a3,
        struct IWICColorTransform **a4)
{
  struct IWICBitmapFrameDecodeVtbl *lpVtbl; // rax
  struct IWICImagingFactoryVtbl *v9; // rax
  HRESULT (__stdcall *CreateColorContext)(IWICImagingFactory *, IWICColorContext **); // rbx
  int v11; // ebx
  struct IWICBitmapFrameDecodeVtbl *v12; // rax
  struct IWICImagingFactoryVtbl *v13; // rax
  HRESULT (__stdcall *v14)(IWICImagingFactory *, IWICColorContext **); // rbx
  int v15; // eax
  __int64 v16; // rcx
  int v18; // [rsp+30h] [rbp-48h] BYREF
  __int64 v19; // [rsp+38h] [rbp-40h] BYREF
  __int64 v20; // [rsp+40h] [rbp-38h] BYREF
  int v21; // [rsp+48h] [rbp-30h] BYREF
  __int128 v22; // [rsp+50h] [rbp-28h] BYREF

  *a4 = 0LL;
  lpVtbl = a1->lpVtbl;
  v18 = 0;
  if ( ((int (__fastcall *)(struct IWICBitmapFrameDecode *, _QWORD, _QWORD, int *))lpVtbl->GetColorContexts)(
         a1,
         0LL,
         0LL,
         &v18) < 0
    || !v18 )
  {
    v11 = -2147467259;
LABEL_27:
    if ( *a4 )
    {
      ((void (__fastcall *)(_QWORD))(*a4)->lpVtbl->Release)(*a4);
      *a4 = 0LL;
    }
    return (unsigned int)v11;
  }
  v9 = a3->lpVtbl;
  v20 = 0LL;
  CreateColorContext = v9->CreateColorContext;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v20);
  v11 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))CreateColorContext)(a3, &v20);
  if ( v11 >= 0 )
  {
    v12 = a1->lpVtbl;
    v18 = 0;
    v11 = ((__int64 (__fastcall *)(struct IWICBitmapFrameDecode *, __int64, __int64 *, int *))v12->GetColorContexts)(
            a1,
            1LL,
            &v20,
            &v18);
    if ( v11 >= 0 )
    {
      if ( v18 == 1 )
      {
        v21 = 0;
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 48LL))(v20, &v21) >= 0 && v21 == 2 )
        {
          LODWORD(v19) = 0;
          if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 64LL))(v20, &v19) >= 0 && (_DWORD)v19 == 1 )
          {
            v11 = -2147467259;
            goto LABEL_22;
          }
        }
        v13 = a3->lpVtbl;
        v19 = 0LL;
        v14 = v13->CreateColorContext;
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v19);
        v11 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))v14)(a3, &v19);
        if ( v11 < 0 )
          goto LABEL_20;
        v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 40LL))(v19, 1LL);
        if ( v11 < 0 )
          goto LABEL_20;
        v11 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IWICColorTransform **))a3->lpVtbl->CreateColorTransformer)(
                a3,
                a4);
        if ( v11 < 0 )
          goto LABEL_20;
        v22 = 0LL;
        if ( a2 )
        {
          v11 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, __int128 *))a2->lpVtbl->GetPixelFormat)(a2, &v22);
          if ( v11 >= 0 )
          {
            v15 = ((__int64 (__fastcall *)(_QWORD, struct IWICBitmapSource *, __int64, __int64, __int128 *))(*a4)->lpVtbl->Initialize)(
                    *a4,
                    a2,
                    v20,
                    v19,
                    &v22);
LABEL_19:
            v11 = v15;
          }
        }
        else
        {
          v11 = ((__int64 (__fastcall *)(struct IWICBitmapFrameDecode *, __int128 *))a1->lpVtbl->GetPixelFormat)(
                  a1,
                  &v22);
          if ( v11 >= 0 )
          {
            v15 = ((__int64 (__fastcall *)(_QWORD, struct IWICBitmapFrameDecode *, __int64, __int64, __int128 *))(*a4)->lpVtbl->Initialize)(
                    *a4,
                    a1,
                    v20,
                    v19,
                    &v22);
            goto LABEL_19;
          }
        }
LABEL_20:
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v19);
        goto LABEL_22;
      }
      v11 = -2147418113;
    }
  }
LABEL_22:
  v16 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( v11 < 0 )
    goto LABEL_27;
  return (unsigned int)v11;
}
