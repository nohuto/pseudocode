/*
 * XREFs of ?Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x1802EB850
 * Callers:
 *     ?Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x1802EC1E4 (-Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4t.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588E0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x1802E1CEC (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ?GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z @ 0x1802EB6D4 (-GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z.c)
 *     ?LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x1802EBAA8 (-LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 */

__int64 __fastcall CAccountWidget::Initialize(
        __int64 a1,
        CIconCache *a2,
        int a3,
        struct AppInfo *a4,
        int a5,
        __int64 a6,
        const unsigned __int16 *lpString2,
        unsigned __int16 *a8,
        __int64 a9,
        int a10,
        int a11)
{
  __int64 v16; // r9
  int StringFromResource; // ebx
  unsigned __int16 *v18; // [rsp+30h] [rbp-38h] BYREF
  __int64 v19; // [rsp+38h] [rbp-30h]
  __int64 v20; // [rsp+40h] [rbp-28h]

  if ( !lpString2 )
    return 2147942487LL;
  v16 = -1LL;
  do
    ++v16;
  while ( lpString2[v16] );
  if ( (int)v16 > 12 )
    LODWORD(v16) = 12;
  if ( CompareStringOrdinal(L"ms-resource:", 12, (LPCWCH)lpString2, v16, 1) == 2 )
  {
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
    v19 = -1LL;
    v20 = -1LL;
    StringFromResource = GetStringFromResource(a4, lpString2, &v18);
    if ( StringFromResource >= 0 )
      StringFromResource = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                             a1 + 48,
                             (__int64)v18,
                             0xFFFFFFFFFFFFFFFFuLL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  }
  else
  {
    StringFromResource = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           a1 + 48,
                           (__int64)lpString2,
                           0xFFFFFFFFFFFFFFFFuLL);
  }
  if ( StringFromResource >= 0 )
  {
    StringFromResource = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           a1 + 96,
                           a9,
                           0xFFFFFFFFFFFFFFFFuLL);
    if ( StringFromResource >= 0 )
    {
      StringFromResource = CIconCache::LookupIcon(a2, a4, a8, (HICON *)(a1 + 72));
      if ( StringFromResource >= 0
        || (StringFromResource = CIconCache::LookupIcon(a2, a4, L".Default_Dark_Icon", (HICON *)(a1 + 80)),
            StringFromResource >= 0)
        && (StringFromResource = CIconCache::LookupIcon(a2, a4, L".Default_Light_Icon", (HICON *)(a1 + 88)),
            StringFromResource >= 0) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          a1 + 24,
          a6,
          0xFFFFFFFFFFFFFFFFuLL);
        *(_DWORD *)(a1 + 120) = a10;
        *(_DWORD *)(a1 + 124) = a11;
        Microsoft::WRL::ComPtr<AppInfo>::operator=((volatile signed __int32 **)(a1 + 8), (volatile signed __int32 *)a4);
        *(_DWORD *)(a1 + 16) = a5;
        *(_DWORD *)(a1 + 136) = a3;
      }
    }
  }
  return (unsigned int)StringFromResource;
}
