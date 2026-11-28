/*
 * XREFs of ?CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1800F442C
 * Callers:
 *     ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1800F4A80 (-_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 *     ?GetThumbnail@CTypedDataThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x18034E960 (-GetThumbnail@CTypedDataThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F2F80 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?ValidateThumbnailUrl@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z @ 0x18034EDB0 (-ValidateThumbnailUrl@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z.c)
 *     ?_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x18034EFC8 (-_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CreateHBITMAPFromParsingNames(
        struct IPropertyStore *a1,
        struct IShellItem *a2,
        const struct tagPROPVARIANT *a3,
        unsigned int *a4,
        char a5,
        _QWORD *a6,
        _DWORD *a7)
{
  HRESULT ThumbnailHandlerAndStreamFromUrl; // ebx
  int i; // edi
  const unsigned __int16 *v13; // rbx
  const struct _GUID *v14; // r9
  __int64 v15; // rdx
  void *v16; // rcx
  __int64 v18; // [rsp+30h] [rbp-81h] BYREF
  int v19; // [rsp+38h] [rbp-79h] BYREF
  void *v20; // [rsp+40h] [rbp-71h] BYREF
  int v21; // [rsp+48h] [rbp-69h] BYREF
  void *v22; // [rsp+50h] [rbp-61h] BYREF
  struct IStream *v23; // [rsp+58h] [rbp-59h] BYREF
  PWSTR ppszOut; // [rsp+60h] [rbp-51h] BYREF
  __int64 v25; // [rsp+68h] [rbp-49h]
  __int64 v26; // [rsp+70h] [rbp-41h]
  unsigned __int16 *v27; // [rsp+78h] [rbp-39h] BYREF
  __int64 v28; // [rsp+80h] [rbp-31h]
  __int64 v29; // [rsp+88h] [rbp-29h]
  PROPVARIANT propvar; // [rsp+90h] [rbp-21h] BYREF

  *a6 = 0LL;
  *a7 = 0;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  ThumbnailHandlerAndStreamFromUrl = CMultipleValues_CreateInstance(
                                       a3,
                                       &PKEY_ImageParsingName,
                                       &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
                                       &v20);
  if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
  {
    v19 = 0;
    ThumbnailHandlerAndStreamFromUrl = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v20 + 96LL))(v20, &v19);
    if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
    {
      if ( (a5 & 1) != 0 && v19 > 1 )
        v19 = 1;
      ThumbnailHandlerAndStreamFromUrl = -2147467259;
      for ( i = 0; ; ++i )
      {
        if ( i >= v19 )
          goto LABEL_22;
        memset(&propvar, 0, sizeof(propvar));
        ThumbnailHandlerAndStreamFromUrl = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)v20 + 88LL))(
                                             v20,
                                             (unsigned int)i,
                                             &propvar);
        if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
          break;
LABEL_20:
        PropVariantClear(&propvar);
      }
      ppszOut = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&ppszOut);
      v25 = -1LL;
      v26 = -1LL;
      ThumbnailHandlerAndStreamFromUrl = PropVariantToStringAlloc(&propvar, &ppszOut);
      if ( ThumbnailHandlerAndStreamFromUrl < 0 )
      {
LABEL_19:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&ppszOut);
        goto LABEL_20;
      }
      v13 = ppszOut;
      v27 = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      if ( (a5 & 2) != 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v27);
        v28 = -1LL;
        v29 = -1LL;
        ThumbnailHandlerAndStreamFromUrl = ValidateThumbnailUrl(a1, ppszOut, &v27);
        if ( ThumbnailHandlerAndStreamFromUrl < 0 )
        {
LABEL_18:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v27);
          goto LABEL_19;
        }
        v13 = v27;
      }
      v22 = 0LL;
      v23 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      ThumbnailHandlerAndStreamFromUrl = _GetThumbnailHandlerAndStreamFromUrl(a2, v13, &v23, v14, &v22);
      if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
      {
        v18 = 0LL;
        v21 = 0;
        v15 = *a4;
        if ( (int)v15 <= (int)a4[1] )
          v15 = a4[1];
        ThumbnailHandlerAndStreamFromUrl = (*(__int64 (__fastcall **)(void *, __int64, __int64 *, int *))(*(_QWORD *)v22 + 24LL))(
                                             v22,
                                             v15,
                                             &v18,
                                             &v21);
        if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
        {
          *a6 = v18;
          *a7 = v21;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v27);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&ppszOut);
          PropVariantClear(&propvar);
          goto LABEL_22;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      goto LABEL_18;
    }
  }
LABEL_22:
  v16 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)ThumbnailHandlerAndStreamFromUrl;
}
