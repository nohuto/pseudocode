/*
 * XREFs of ?_EncodeBitmapAsJpeg@CTranscodedImage@@KAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIPEBGIM@Z @ 0x180505490
 * Callers:
 *     ?_ReencodeTranscodedAsJpeg@CTranscodedImage@@IEAAJPEBGI@Z @ 0x180505EB8 (-_ReencodeTranscodedAsJpeg@CTranscodedImage@@IEAAJPEBGI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CTranscodedImage::_EncodeBitmapAsJpeg(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        unsigned int a3,
        unsigned int a4,
        LPCWSTR pszFile,
        unsigned int a6,
        float a7)
{
  HRESULT v11; // eax
  unsigned int v12; // ebx
  HRESULT (__stdcall *CreateEncoder)(IWICImagingFactory *, const GUID *const, const GUID *, IWICBitmapEncoder **); // rbx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64 *, __int64 *); // rdi
  int v18; // eax
  __int64 v19; // rdx
  _QWORD v21[3]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v22; // [rsp+48h] [rbp-B8h]
  __int64 v23; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+68h] [rbp-98h] BYREF
  IStream *ppstm; // [rsp+70h] [rbp-90h] BYREF
  __int128 v27; // [rsp+78h] [rbp-88h] BYREF
  __int64 v28; // [rsp+88h] [rbp-78h]
  GUID v29; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v30[16]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v31; // [rsp+B0h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  ppstm = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstm);
  v11 = SHCreateStreamOnFileEx(pszFile, 0x1012u, 0x80u, 1, 0LL, &ppstm);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1081,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v11);
LABEL_30:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstm);
    return v12;
  }
  v24 = 0LL;
  CreateEncoder = a1->lpVtbl->CreateEncoder;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  v14 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, GUID *, _QWORD, __int64 *))CreateEncoder)(
          a1,
          &GUID_ContainerFormatJpeg,
          0LL,
          &v24);
  v12 = v14;
  if ( v14 < 0 )
  {
    v15 = 4227LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v14);
LABEL_29:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    goto LABEL_30;
  }
  v14 = (*(__int64 (__fastcall **)(__int64, IStream *, __int64))(*(_QWORD *)v24 + 24LL))(v24, ppstm, 2LL);
  v12 = v14;
  if ( v14 < 0 )
  {
    v15 = 4228LL;
    goto LABEL_5;
  }
  v23 = 0LL;
  v25 = 0LL;
  v16 = v24;
  v17 = *(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v24 + 80LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  v18 = v17(v16, &v23, &v25);
  v12 = v18;
  if ( v18 < 0 )
  {
    v19 = 4232LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    goto LABEL_29;
  }
  v21[0] = 0LL;
  v21[1] = 0LL;
  v22 = 0LL;
  v21[2] = L"ImageQuality";
  v27 = 0LL;
  v28 = 0LL;
  LOWORD(v27) = 4;
  *((float *)&v27 + 2) = a7;
  v18 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *, __int128 *))(*(_QWORD *)v25 + 32LL))(v25, 1LL, v21, &v27);
  v12 = v18;
  if ( v18 < 0 )
  {
    v19 = 4240LL;
    goto LABEL_28;
  }
  v18 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 24LL))(v23, v25);
  v12 = v18;
  if ( v18 < 0 )
  {
    v19 = 4243LL;
    goto LABEL_28;
  }
  v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v23 + 32LL))(v23, a3, a4);
  v12 = v18;
  if ( v18 < 0 )
  {
    v19 = 4244LL;
    goto LABEL_28;
  }
  v29 = GUID_WICPixelFormat24bppBGR;
  v18 = (*(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)v23 + 48LL))(v23, &v29);
  v12 = v18;
  if ( v18 < 0 )
  {
    v19 = 4246LL;
    goto LABEL_28;
  }
  v18 = (*(__int64 (__fastcall **)(__int64, struct IWICBitmapSource *, _QWORD))(*(_QWORD *)v23 + 88LL))(v23, a2, 0LL);
  v12 = v18;
  if ( v18 < 0 )
  {
    v19 = 4247LL;
    goto LABEL_28;
  }
  v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 96LL))(v23);
  v12 = v18;
  if ( v18 < 0 )
  {
    v19 = 4250LL;
    goto LABEL_28;
  }
  v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 88LL))(v24);
  v12 = v18;
  if ( v18 < 0 )
  {
    v19 = 4251LL;
    goto LABEL_28;
  }
  v18 = ((__int64 (__fastcall *)(IStream *, __int64))ppstm->lpVtbl->Commit)(ppstm, 4LL);
  v12 = v18;
  if ( v18 < 0 )
  {
    v19 = 4256LL;
    goto LABEL_28;
  }
  memset_0(v30, 0, 0x50uLL);
  v18 = ((__int64 (__fastcall *)(IStream *, _BYTE *, __int64))ppstm->lpVtbl->Stat)(ppstm, v30, 1LL);
  v12 = v18;
  if ( v18 < 0 )
  {
    v19 = 4259LL;
    goto LABEL_28;
  }
  if ( v31 >= 0x1312D00 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstm);
    return 2147942623LL;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstm);
    return 0LL;
  }
}
