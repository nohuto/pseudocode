/*
 * XREFs of ?Extract@CPropertyThumbnailHandler@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x18034E590
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ @ 0x180063014 (--1-$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x1800A2354 (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x18034EFC8 (-_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPropertyThumbnailHandler::Extract(
        CPropertyThumbnailHandler *this,
        const unsigned __int16 *a2,
        __int64 a3,
        HICON *a4,
        HICON *a5,
        unsigned int a6)
{
  __int64 v8; // rdi
  int (__fastcall *v9)(__int64, const PROPERTYKEY *, unsigned __int16 **); // rbx
  const struct _GUID *v10; // r9
  int ThumbnailHandlerAndStreamFromUrl; // ebx
  int v13; // [rsp+30h] [rbp-40h] BYREF
  HBITMAP v14; // [rsp+38h] [rbp-38h] BYREF
  void *v15; // [rsp+40h] [rbp-30h] BYREF
  IStream *pstm; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int16 *v17; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h]
  __int64 v19; // [rsp+60h] [rbp-10h]

  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v8 = *((_QWORD *)this + 2);
  v9 = *(int (__fastcall **)(__int64, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)v8 + 136LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v17);
  v18 = -1LL;
  v19 = -1LL;
  if ( v9(v8, &PKEY_ImageParsingName, &v17) < 0 )
    goto LABEL_15;
  pstm = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pstm);
  ThumbnailHandlerAndStreamFromUrl = _GetThumbnailHandlerAndStreamFromUrl(
                                       *((struct IShellItem **)this + 2),
                                       v17,
                                       &pstm,
                                       v10,
                                       &v15);
  if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
  {
    if ( !a4 )
      goto LABEL_7;
    v13 = 0;
    v14 = 0LL;
    ThumbnailHandlerAndStreamFromUrl = (*(__int64 (__fastcall **)(void *, _QWORD, HBITMAP *, int *))(*(_QWORD *)v15 + 24LL))(
                                         v15,
                                         (unsigned __int16)a6,
                                         &v14,
                                         &v13);
    if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
      ThumbnailHandlerAndStreamFromUrl = CreateIconFromBitmap((unsigned __int16)a6, v14, a4);
    IStream_Reset(pstm);
    CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>((void **)&v14);
    if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
    {
LABEL_7:
      if ( a5 )
      {
        v13 = 0;
        v14 = 0LL;
        ThumbnailHandlerAndStreamFromUrl = (*(__int64 (__fastcall **)(void *, _QWORD, HBITMAP *, int *))(*(_QWORD *)v15 + 24LL))(
                                             v15,
                                             HIWORD(a6),
                                             &v14,
                                             &v13);
        if ( ThumbnailHandlerAndStreamFromUrl < 0
          || (ThumbnailHandlerAndStreamFromUrl = CreateIconFromBitmap(HIWORD(a6), v14, a5),
              ThumbnailHandlerAndStreamFromUrl < 0) )
        {
          if ( a4 && *a4 )
          {
            DestroyIcon(*a4);
            *a4 = 0LL;
          }
        }
        CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>((void **)&v14);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pstm);
  if ( ThumbnailHandlerAndStreamFromUrl < 0 )
LABEL_15:
    ThumbnailHandlerAndStreamFromUrl = -2147467263;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v17);
  return (unsigned int)ThumbnailHandlerAndStreamFromUrl;
}
