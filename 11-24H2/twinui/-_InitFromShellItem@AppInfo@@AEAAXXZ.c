/*
 * XREFs of ?_InitFromShellItem@AppInfo@@AEAAXXZ @ 0x1803AB0BC
 * Callers:
 *     ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1803AB328 (-_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800C17F8 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800C9194 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CCA58 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800D8D38 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180125A40 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 */

void __fastcall AppInfo::_InitFromShellItem(AppInfo *this)
{
  __int64 (__fastcall ***v1)(_QWORD, GUID *, __int64 *); // rdx
  __int64 v3; // [rsp+38h] [rbp-D0h] BYREF
  DEVPROPKEY v4; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 *v5; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v6; // [rsp+70h] [rbp-98h]
  __int64 v7; // [rsp+78h] [rbp-90h]
  __int128 v8; // [rsp+88h] [rbp-80h] BYREF
  int v9; // [rsp+98h] [rbp-70h]
  __int128 v10; // [rsp+A8h] [rbp-60h] BYREF
  int v11; // [rsp+B8h] [rbp-50h]
  DEVPROPKEY v12; // [rsp+BCh] [rbp-4Ch]
  __int128 v13; // [rsp+D0h] [rbp-38h]
  int v14; // [rsp+E0h] [rbp-28h]
  __int128 v15; // [rsp+E4h] [rbp-24h]
  int v16; // [rsp+F4h] [rbp-14h]
  __int128 v17; // [rsp+F8h] [rbp-10h]
  int v18; // [rsp+108h] [rbp+0h]

  v1 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 12);
  v3 = 0LL;
  v10 = PKEY_Tile_LongDisplayName;
  v11 = 11;
  v12 = DEVPKEY_NAME;
  v14 = 2;
  v13 = PKEY_Software_Publisher;
  v16 = 21;
  v18 = 17;
  v15 = PKEY_AppUserModel_PackageFullName;
  v17 = PKEY_AppUserModel_PackageFamilyName;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v3, v1, 1u, (__int64)&v10, 5u) >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 104);
    *((_QWORD *)this + 14) = -1LL;
    *((_QWORD *)this + 15) = -1LL;
    v9 = 11;
    v8 = PKEY_Tile_LongDisplayName;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v3,
                &v8,
                (unsigned __int16 **)this + 13) < 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 104);
      *((_QWORD *)this + 14) = -1LL;
      *((_QWORD *)this + 15) = -1LL;
      v4 = DEVPKEY_NAME;
      CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
        &v3,
        (__int128 *)&v4,
        (unsigned __int16 **)this + 13);
    }
    v5 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
    v6 = -1LL;
    v4.fmtid = (DEVPROPGUID)PKEY_Software_Publisher;
    v7 = -1LL;
    v4.pid = 2;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v3, (__int128 *)&v4, &v5) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v5);
      if ( v6 )
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          (__int64)this + 128,
          (__int64 *)&v5);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 176);
    *((_QWORD *)this + 23) = -1LL;
    *((_QWORD *)this + 24) = -1LL;
    v4.pid = 21;
    v4.fmtid = (DEVPROPGUID)PKEY_AppUserModel_PackageFullName;
    CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
      &v3,
      (__int128 *)&v4,
      (unsigned __int16 **)this + 22);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 152);
    *((_QWORD *)this + 20) = -1LL;
    *((_QWORD *)this + 21) = -1LL;
    v4.pid = 17;
    v4.fmtid = (DEVPROPGUID)PKEY_AppUserModel_PackageFamilyName;
    CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
      &v3,
      (__int128 *)&v4,
      (unsigned __int16 **)this + 19);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
  }
  DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v3);
}
