/*
 * XREFs of ?InitializeWithFlags@CApplicationTileInformation@@UEAAJPEBG0KK@Z @ 0x18034A120
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?InitFromMemory@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJXZ @ 0x1802BF8DC (-InitFromMemory@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJXZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18057980C (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationTileInformation::InitializeWithFlags(
        CApplicationTileInformation *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned int a5)
{
  _QWORD *v8; // r14
  HRESULT v9; // ebx
  __int16 v11; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int16 *v12; // [rsp+28h] [rbp-38h]
  unsigned __int16 *v13; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h]
  __int64 v15; // [rsp+48h] [rbp-18h]

  *((_DWORD *)this + 27) = 1;
  *((_DWORD *)this + 28) = 3;
  v8 = (_QWORD *)((char *)this + 72);
  v9 = CPropertyStoreHelperBase<IPropertyStore>::InitFromMemory((void **)this + 9);
  if ( v9 >= 0 )
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v13);
    v14 = -1LL;
    v15 = -1LL;
    v9 = ParseAppUserModelId(a2, &v13, 0LL);
    if ( v9 >= 0 )
    {
      v11 = 31;
      v12 = a2;
      v9 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, __int16 *))(*(_QWORD *)*v8 + 48LL))(
             *v8,
             &PKEY_AppUserModel_ID,
             &v11);
      if ( v9 >= 0 )
      {
        v11 = 31;
        v12 = v13;
        v9 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int16 *))(*(_QWORD *)*v8 + 48LL))(
               *v8,
               &PKEY_AppUserModel_PackageFamilyName,
               &v11);
        if ( v9 >= 0 )
        {
          v11 = 19;
          LODWORD(v12) = a5;
          v9 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int16 *))(*(_QWORD *)*v8 + 48LL))(
                 *v8,
                 &PKEY_Tile_Flags,
                 &v11);
          if ( v9 >= 0 )
            *((_DWORD *)this + 26) = a4 & 0x1E3FF;
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v13);
  }
  if ( v9 < 0 && !*((_DWORD *)this + 32) )
    *((_DWORD *)this + 32) = 12;
  return (unsigned int)v9;
}
