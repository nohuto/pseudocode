/*
 * XREFs of ?AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x180540C6C
 * Callers:
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x180540E68 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWICBitmapSource@@@Z @ 0x18015F4BC (--4-$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWICBitmapSource@@@Z.c)
 *     ?ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PEAPEAU2@@Z @ 0x18021F5F0 (-ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitm.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall AddFrameToWICBitmap(
        struct IWICImagingFactory *a1,
        __int64 *a2,
        struct IWICBitmapSource *a3,
        struct _GUID *a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v9)(__int64 *, __int64 *, __int64 *); // rbx
  int v10; // ebx
  __int64 v11; // rax
  struct IWICBitmapSource v12; // rax
  __int64 v13; // rax
  enum WICBitmapDitherType v14; // r9d
  __int64 v16; // [rsp+30h] [rbp-41h] BYREF
  unsigned int v17; // [rsp+38h] [rbp-39h] BYREF
  unsigned int v18; // [rsp+3Ch] [rbp-35h] BYREF
  struct IWICBitmapSource *v19; // [rsp+40h] [rbp-31h] BYREF
  __int64 v20; // [rsp+48h] [rbp-29h] BYREF
  struct _GUID v21; // [rsp+50h] [rbp-21h] BYREF
  struct _GUID v22; // [rsp+60h] [rbp-11h] BYREF
  __int128 v23; // [rsp+70h] [rbp-1h] BYREF

  v4 = *a2;
  v16 = 0LL;
  v20 = 0LL;
  v9 = *(__int64 (__fastcall **)(__int64 *, __int64 *, __int64 *))(v4 + 80);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v10 = v9(a2, &v16, &v20);
  if ( v10 >= 0 )
  {
    v11 = *a2;
    v23 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v11 + 32))(a2, &v23);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 24LL))(v16, v20);
      if ( v10 >= 0 )
      {
        v12.lpVtbl = a3->lpVtbl;
        v17 = 0;
        v18 = 0;
        v10 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, unsigned int *, unsigned int *))v12.lpVtbl->GetSize)(
                a3,
                &v17,
                &v18);
        if ( v10 >= 0 )
        {
          v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, v17, v18);
          if ( v10 >= 0 )
          {
            v22 = *a4;
            v10 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v16 + 48LL))(v16, &v22);
            if ( v10 >= 0 )
            {
              v19 = 0LL;
              v13 = *(_QWORD *)&v22.Data1 - *(_QWORD *)&a4->Data1;
              if ( *(_QWORD *)&v22.Data1 == *(_QWORD *)&a4->Data1 )
                v13 = *(_QWORD *)v22.Data4 - *(_QWORD *)a4->Data4;
              if ( v13 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
                v21 = *a4;
                v10 = ConvertWICBitmapPixelFormat(a1, a3, &v21, v14, &v19);
                if ( v10 < 0 )
                {
LABEL_15:
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
                  goto LABEL_16;
                }
              }
              else
              {
                Microsoft::WRL::ComPtr<IWICBitmapSource>::operator=((__int64 *)&v19, (__int64)a3);
              }
              v21.Data1 = 0;
              *(_DWORD *)&v21.Data2 = 0;
              *(_DWORD *)v21.Data4 = v17;
              *(_DWORD *)&v21.Data4[4] = v18;
              v10 = (*(__int64 (__fastcall **)(__int64, struct IWICBitmapSource *, struct _GUID *))(*(_QWORD *)v16 + 88LL))(
                      v16,
                      v19,
                      &v21);
              if ( v10 >= 0 )
                v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 96LL))(v16);
              goto LABEL_15;
            }
          }
        }
      }
    }
  }
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return (unsigned int)v10;
}
