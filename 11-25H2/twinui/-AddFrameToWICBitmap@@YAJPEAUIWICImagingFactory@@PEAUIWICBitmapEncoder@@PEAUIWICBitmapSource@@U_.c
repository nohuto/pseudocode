/*
 * XREFs of ?AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x18012DACC
 * Callers:
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x18012E910 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x1800A6F84 (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PEAPEAU2@@Z @ 0x18012E0FC (-ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitm.c)
 *     ?SetJpegQuantizationTableOptions@@YAJW4JpegQuantizationTableTypes@@PEAUIPropertyBag2@@@Z @ 0x18012F984 (-SetJpegQuantizationTableOptions@@YAJW4JpegQuantizationTableTypes@@PEAUIPropertyBag2@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall AddFrameToWICBitmap(
        struct IWICImagingFactory *a1,
        __int64 *a2,
        struct IWICBitmapSource *a3,
        struct _GUID *a4,
        char a5)
{
  __int64 v5; // rax
  __int64 (__fastcall *v10)(__int64 *, __int64 *, __int64 *); // rbx
  int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rax
  struct IWICBitmapSource v16; // rax
  __int64 v17; // rax
  enum WICBitmapDitherType v18; // r9d
  __int64 v20; // [rsp+30h] [rbp-71h] BYREF
  unsigned int v21; // [rsp+38h] [rbp-69h] BYREF
  unsigned int v22; // [rsp+3Ch] [rbp-65h] BYREF
  __int64 v23; // [rsp+40h] [rbp-61h] BYREF
  struct IWICBitmapSource *v24; // [rsp+48h] [rbp-59h] BYREF
  _QWORD v25[3]; // [rsp+50h] [rbp-51h] BYREF
  __int128 v26; // [rsp+68h] [rbp-39h]
  struct _GUID v27; // [rsp+80h] [rbp-21h] BYREF
  struct _GUID v28; // [rsp+90h] [rbp-11h] BYREF
  __int64 v29; // [rsp+A0h] [rbp-1h]
  __int128 v30; // [rsp+A8h] [rbp+7h] BYREF

  v5 = *a2;
  v20 = 0LL;
  v23 = 0LL;
  v10 = *(__int64 (__fastcall **)(__int64 *, __int64 *, __int64 *))(v5 + 80);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  v11 = v10(a2, &v20, &v23);
  if ( v11 < 0 )
    goto LABEL_27;
  v12 = *a2;
  v30 = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v12 + 32))(a2, &v30);
  if ( v11 < 0 )
    goto LABEL_27;
  v13 = v30 - *(_QWORD *)&GUID_ContainerFormatBmp.Data1;
  if ( (_QWORD)v30 == *(_QWORD *)&GUID_ContainerFormatBmp.Data1 )
    v13 = *((_QWORD *)&v30 + 1) - *(_QWORD *)GUID_ContainerFormatBmp.Data4;
  if ( !v13 && (a5 & 1) != 0 )
  {
    v25[0] = 0LL;
    v25[1] = 0LL;
    v29 = 0LL;
    v28 = 0LL;
    LOWORD(v28.Data1) = 11;
    *(_WORD *)v28.Data4 = -1;
    v25[2] = L"EnableV5Header32bppBGRA";
    v26 = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *, struct _GUID *))(*(_QWORD *)v23 + 32LL))(
            v23,
            1LL,
            v25,
            &v28);
    goto LABEL_13;
  }
  v15 = v30 - *(_QWORD *)&GUID_ContainerFormatJpeg.Data1;
  if ( (_QWORD)v30 == *(_QWORD *)&GUID_ContainerFormatJpeg.Data1 )
    v15 = *((_QWORD *)&v30 + 1) - *(_QWORD *)GUID_ContainerFormatJpeg.Data4;
  if ( !v15 && (a5 & 2) != 0 )
  {
    v14 = SetJpegQuantizationTableOptions(v13, v23);
LABEL_13:
    v11 = v14;
    if ( v14 < 0 )
      goto LABEL_27;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 24LL))(v20, v23);
  if ( v11 >= 0 )
  {
    v16.lpVtbl = a3->lpVtbl;
    v21 = 0;
    v22 = 0;
    v11 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, unsigned int *, unsigned int *))v16.lpVtbl->GetSize)(
            a3,
            &v21,
            &v22);
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v20 + 32LL))(v20, v21, v22);
      if ( v11 >= 0 )
      {
        v28 = *a4;
        v11 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v20 + 48LL))(v20, &v28);
        if ( v11 >= 0 )
        {
          v24 = 0LL;
          v17 = *(_QWORD *)&v28.Data1 - *(_QWORD *)&a4->Data1;
          if ( *(_QWORD *)&v28.Data1 == *(_QWORD *)&a4->Data1 )
            v17 = *(_QWORD *)v28.Data4 - *(_QWORD *)a4->Data4;
          if ( v17 )
          {
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
            v27 = *a4;
            v11 = ConvertWICBitmapPixelFormat(a1, a3, &v27, v18, &v24);
            if ( v11 < 0 )
            {
LABEL_26:
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
              goto LABEL_27;
            }
          }
          else
          {
            Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
              (__int64 *)&v24,
              (__int64)a3);
          }
          v27.Data1 = 0;
          *(_DWORD *)&v27.Data2 = 0;
          *(_DWORD *)v27.Data4 = v21;
          *(_DWORD *)&v27.Data4[4] = v22;
          v11 = (*(__int64 (__fastcall **)(__int64, struct IWICBitmapSource *, struct _GUID *))(*(_QWORD *)v20 + 88LL))(
                  v20,
                  v24,
                  &v27);
          if ( v11 >= 0 )
            v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 96LL))(v20);
          goto LABEL_26;
        }
      }
    }
  }
LABEL_27:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  return (unsigned int)v11;
}
