/*
 * XREFs of TileUtils::s_InitializeMRTResourceManager @ 0x1803A9688
 * Callers:
 *     ?InitializeMRTResourceManager@TileUtils@@YAJPEAUIMrtResourceManager@@PEAUIPropertyStore@@@Z @ 0x1803A963C (-InitializeMRTResourceManager@TileUtils@@YAJPEAUIMrtResourceManager@@PEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800C1808 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z @ 0x18010DE24 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall TileUtils::s_InitializeMRTResourceManager(__int64 a1, __int64 *a2)
{
  LPCWCH v4; // rbx
  __int64 v5; // rdx
  int v6; // ebx
  unsigned int v7; // r11d
  LPCWCH lpString1; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+38h] [rbp-C8h]
  __int64 v11; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v12; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v13; // [rsp+50h] [rbp-B0h]
  __int64 v14; // [rsp+58h] [rbp-A8h]
  __int128 v15; // [rsp+60h] [rbp-A0h] BYREF
  int v16; // [rsp+70h] [rbp-90h]
  WCHAR pszPath[264]; // [rsp+80h] [rbp-80h] BYREF

  lpString1 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  v16 = 21;
  v15 = PKEY_AppUserModel_PackageFullName;
  v10 = -1LL;
  v11 = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              a2,
              &v15,
              (unsigned __int16 **)&lpString1) < 0 )
    goto LABEL_9;
  v4 = lpString1;
  if ( !lpString1 || !*lpString1 )
    goto LABEL_9;
  LODWORD(v5) = v10;
  if ( v10 == -1 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( lpString1[v5] );
  }
  if ( CompareStringOrdinal(lpString1, v5, L"-", -1, 0) != 2 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, LPCWCH))(*(_QWORD *)a1 + 40LL))(a1, v4);
  }
  else
  {
LABEL_9:
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    v13 = -1LL;
    v15 = PKEY_AppUserModel_PackageInstallPath;
    v14 = -1LL;
    v16 = 15;
    v6 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(a2, &v15, &v12);
    if ( v6 >= 0 )
    {
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
             (char **)&v12,
             (char *)pszPath,
             260LL);
      if ( v6 >= 0 )
      {
        v6 = PathCchAppend(pszPath, v7, L"resources.pri");
        if ( v6 >= 0 )
          v6 = (*(__int64 (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)a1 + 48LL))(a1, pszPath);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  return (unsigned int)v6;
}
