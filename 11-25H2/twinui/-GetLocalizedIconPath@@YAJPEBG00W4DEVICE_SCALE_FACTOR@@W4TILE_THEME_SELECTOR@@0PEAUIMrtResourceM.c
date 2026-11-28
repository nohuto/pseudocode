/*
 * XREFs of ?GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceManager@@PEAPEAG@Z @ 0x1802EB5A0
 * Callers:
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x1802EAE04 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180125760 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEAW4TILE_THEME_SELECTOR@@11PEAPEAGPEA_N@Z @ 0x1803A9B38 (-ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TIL.c)
 *     TileCombinePath @ 0x1803A9F1C (TileCombinePath.c)
 */

__int64 __fastcall GetLocalizedIconPath(
        const WCHAR *a1,
        const WCHAR *a2,
        struct IMrtResourceManager *a3,
        int a4,
        unsigned __int16 *a5,
        enum TILE_THEME_SELECTOR *a6,
        MRTUtils *a7,
        unsigned __int16 *a8)
{
  unsigned __int16 *v8; // rsi
  int v12; // ebx
  int v13; // eax
  bool *v15; // [rsp+50h] [rbp-31h]
  enum DEVICE_SCALE_FACTOR v16; // [rsp+58h] [rbp-29h] BYREF
  __int64 v17; // [rsp+60h] [rbp-21h] BYREF
  __int64 v18; // [rsp+68h] [rbp-19h]
  __int64 v19; // [rsp+70h] [rbp-11h]
  PCWSTR pszMore; // [rsp+78h] [rbp-9h] BYREF
  __int64 v21; // [rsp+80h] [rbp-1h]
  __int64 v22; // [rsp+88h] [rbp+7h]
  int v23; // [rsp+E0h] [rbp+5Fh] BYREF

  v23 = a4;
  v8 = a8;
  v16 = 2;
  pszMore = 0LL;
  v21 = 0LL;
  *(_QWORD *)a8 = 0LL;
  v22 = 0LL;
  LOBYTE(a8) = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszMore);
  v21 = -1LL;
  v22 = -1LL;
  v12 = MRTUtils::ProcessMRTFilePath(
          a7,
          a3,
          (const unsigned __int16 *)&v23,
          &v16,
          &a5,
          a6,
          a1,
          (LPWSTR *)&pszMore,
          &a8,
          v15);
  if ( v12 >= 0 )
  {
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    if ( (_BYTE)a8 )
    {
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)&v17,
              (__int64 *)&pszMore);
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      v18 = -1LL;
      v19 = -1LL;
      v13 = TileCombinePath(a2, pszMore);
    }
    v12 = v13;
    if ( v13 >= 0 )
    {
      *(_QWORD *)v8 = v17;
      v17 = 0LL;
      v19 = 0LL;
      v18 = 0LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszMore);
  return (unsigned int)v12;
}
