/*
 * XREFs of ?_ReencodeTranscodedAsJpeg@CTranscodedImage@@IEAAJPEBGI@Z @ 0x180505EB8
 * Callers:
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z @ 0x180165C0C (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180271BF8 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?_EncodeBitmapAsJpeg@CTranscodedImage@@KAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIPEBGIM@Z @ 0x180505490 (-_EncodeBitmapAsJpeg@CTranscodedImage@@KAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIPEBGIM.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CTranscodedImage::_ReencodeTranscodedAsJpeg(CTranscodedImage *this, const unsigned __int16 *a2)
{
  HRESULT Instance; // eax
  unsigned int v4; // ebx
  HRESULT v5; // eax
  struct IStreamVtbl *lpVtbl; // rbx
  __int64 (__fastcall *v7)(struct IStreamVtbl *, IStream *, _QWORD, _QWORD, int *); // rdi
  int v8; // eax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64 *); // rdi
  int v11; // eax
  struct IStreamVtbl *v12; // rbx
  __int64 (__fastcall *v13)(struct IStreamVtbl *, __int64 *); // rdi
  int v14; // eax
  __int64 v15; // rdx
  struct IStreamVtbl *v16; // rbx
  __int64 (__fastcall *v17)(struct IStreamVtbl *, __int64, __int64, struct IWICBitmapSource **); // rdi
  float *i; // rbx
  float v19; // xmm6_4
  unsigned int ppstm; // [rsp+30h] [rbp-11h]
  struct IWICBitmapSource *v22; // [rsp+48h] [rbp+7h] BYREF
  IStream *v23; // [rsp+50h] [rbp+Fh] BYREF
  __int64 v24; // [rsp+58h] [rbp+17h] BYREF
  int v25[2]; // [rsp+60h] [rbp+1Fh] BYREF
  __int64 v26; // [rsp+68h] [rbp+27h] BYREF
  IStream pstmTemplate; // [rsp+70h] [rbp+2Fh] BYREF
  unsigned int v28; // [rsp+78h] [rbp+37h] BYREF
  unsigned int v29; // [rsp+7Ch] [rbp+3Bh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  pstmTemplate.lpVtbl = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pstmTemplate);
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&pstmTemplate.lpVtbl);
  v4 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10B0,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_27;
  }
  v22 = 0LL;
  v29 = 0;
  v28 = 0;
  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  v5 = SHCreateStreamOnFileEx(a2, 0x20u, 0x80u, 0, 0LL, &v23);
  v4 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10B8,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v5);
LABEL_5:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    goto LABEL_27;
  }
  *(_QWORD *)v25 = 0LL;
  lpVtbl = pstmTemplate.lpVtbl;
  v7 = (__int64 (__fastcall *)(struct IStreamVtbl *, IStream *, _QWORD, _QWORD, int *))*((_QWORD *)pstmTemplate.lpVtbl->QueryInterface
                                                                                       + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
  v8 = v7(lpVtbl, v23, 0LL, 0LL, v25);
  v4 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10BA,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v8);
LABEL_8:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
    goto LABEL_5;
  }
  v26 = 0LL;
  v9 = *(_QWORD *)v25;
  v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(**(_QWORD **)v25 + 104LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  v11 = v10(v9, 0LL, &v26);
  v4 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10BC,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v11);
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    goto LABEL_8;
  }
  v24 = 0LL;
  v12 = pstmTemplate.lpVtbl;
  v13 = (__int64 (__fastcall *)(struct IStreamVtbl *, __int64 *))*((_QWORD *)pstmTemplate.lpVtbl->QueryInterface + 10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  v14 = v13(v12, &v24);
  v4 = v14;
  if ( v14 < 0 )
  {
    v15 = 4287LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    goto LABEL_11;
  }
  ppstm = 0;
  v14 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, _QWORD, _QWORD))(*(_QWORD *)v24 + 64LL))(
          v24,
          v26,
          &GUID_WICPixelFormat24bppBGR,
          0LL,
          0LL);
  v4 = v14;
  if ( v14 < 0 )
  {
    v15 = 4288LL;
    goto LABEL_14;
  }
  v14 = (*(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int *))(*(_QWORD *)v24 + 24LL))(v24, &v29, &v28);
  v4 = v14;
  if ( v14 < 0 )
  {
    v15 = 4289LL;
    goto LABEL_14;
  }
  v16 = pstmTemplate.lpVtbl;
  v17 = (__int64 (__fastcall *)(struct IStreamVtbl *, __int64, __int64, struct IWICBitmapSource **))*((_QWORD *)pstmTemplate.lpVtbl->QueryInterface + 18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  v14 = v17(v16, v24, 2LL, &v22);
  v4 = v14;
  if ( v14 < 0 )
  {
    v15 = 4290LL;
    goto LABEL_14;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  for ( i = (float *)&`CTranscodedImage::_ReencodeTranscodedAsJpeg'::`2'::c_qualitySteps; i != (float *)&unk_1806B35A4; ++i )
  {
    v19 = *i;
    if ( (int)CTranscodedImage::_EncodeBitmapAsJpeg(
                (struct IWICImagingFactory *)pstmTemplate.lpVtbl,
                v22,
                v29,
                v28,
                a2,
                ppstm,
                *i) >= 0 )
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        4297LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        0LL,
        (unsigned __int64)"JPEG fallback succeeded at quality %.2f",
        COERCE_CONST_CHAR_(v19));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      v4 = 0;
      goto LABEL_27;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  v4 = -2147024673;
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pstmTemplate);
  return v4;
}
