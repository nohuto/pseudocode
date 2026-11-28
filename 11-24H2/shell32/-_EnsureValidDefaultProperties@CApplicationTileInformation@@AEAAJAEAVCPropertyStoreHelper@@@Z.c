/*
 * XREFs of ?_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z @ 0x18034AFDC
 * Callers:
 *     ?Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z @ 0x18034A630 (-Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z.c)
 *     ?SetInUpdate@CApplicationTileInformation@@UEAAJPEAUIApplicationTileInformation@@@Z @ 0x18034A6C0 (-SetInUpdate@CApplicationTileInformation@@UEAAJPEAUIApplicationTileInformation@@@Z.c)
 *     ?VerifyInformation@CApplicationTileInformation@@UEAAJXZ @ 0x18034A830 (-VerifyInformation@CApplicationTileInformation@@UEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18012D410 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18021C7B4 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationTileInformation::_EnsureValidDefaultProperties(
        CApplicationTileInformation *this,
        struct CPropertyStoreHelper *a2)
{
  int v3; // edi
  LONG v5[4]; // [rsp+20h] [rbp-49h] BYREF
  PROPERTYKEY v6; // [rsp+30h] [rbp-39h] BYREF
  __int128 v7; // [rsp+50h] [rbp-19h] BYREF
  int v8; // [rsp+60h] [rbp-9h]
  void *v9; // [rsp+70h] [rbp+7h] BYREF
  __int64 v10; // [rsp+78h] [rbp+Fh]
  __int64 v11; // [rsp+80h] [rbp+17h]
  void *v12; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v13; // [rsp+90h] [rbp+27h]
  __int64 v14; // [rsp+98h] [rbp+2Fh]

  if ( *(_QWORD *)a2 )
  {
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v12);
    v13 = -1LL;
    v14 = -1LL;
    v6 = PKEY_AppUserModel_ID;
    v3 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
           a2,
           (__int128 *)&v6,
           (unsigned __int16 **)&v12);
    if ( v3 >= 0 )
    {
      v5[0] = 0;
      v6.fmtid = (GUID)PKEY_AppUserModel_HostEnvironment;
      v6.pid = 14;
      if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(a2, (__int128 *)&v6, v5) < 0
        || (unsigned int)(v5[0] - 1) > 1 )
      {
        LOWORD(v9) = 19;
        LODWORD(v10) = 1;
        v3 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, void **))(**(_QWORD **)a2 + 48LL))(
               *(_QWORD *)a2,
               &PKEY_AppUserModel_HostEnvironment,
               &v9);
      }
      if ( v3 >= 0 )
      {
        v9 = 0LL;
        v10 = 0LL;
        v11 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v9);
        v10 = -1LL;
        v11 = -1LL;
        v6 = (PROPERTYKEY)DEVPKEY_NAME;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    a2,
                    (__int128 *)&v6,
                    (unsigned __int16 **)&v9) < 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v9);
          v10 = -1LL;
          v11 = -1LL;
          v7 = PKEY_Tile_LongDisplayName;
          v8 = 11;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      a2,
                      &v7,
                      (unsigned __int16 **)&v9) >= 0 )
          {
            LOWORD(v6.fmtid.Data1) = 31;
            *(_QWORD *)v6.fmtid.Data4 = v9;
            v3 = (*(__int64 (__fastcall **)(_QWORD, const DEVPROPKEY *, PROPERTYKEY *))(**(_QWORD **)a2 + 48LL))(
                   *(_QWORD *)a2,
                   &DEVPKEY_NAME,
                   &v6);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v9);
      }
      v7 = PKEY_Tile_Flags;
      v8 = 14;
      if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(a2, &v7, v5) < 0 )
      {
        LOWORD(v9) = 19;
        LODWORD(v10) = 0;
        v3 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, void **))(**(_QWORD **)a2 + 48LL))(
               *(_QWORD *)a2,
               &PKEY_Tile_Flags,
               &v9);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v12);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v3;
}
