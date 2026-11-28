/*
 * XREFs of ?InitializePreinstallTile@CApplicationTileInformation@@UEAAJPEBGPEAUIPropertyStore@@H@Z @ 0x180349DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18021C7B4 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_ConvertStringToColorProperty@@YAJAEBU_tagpropertykey@@PEAUIPropertyStore@@@Z @ 0x18034AB1C (-_ConvertStringToColorProperty@@YAJAEBU_tagpropertykey@@PEAUIPropertyStore@@@Z.c)
 *     ?_InitializeWithPropertyStore@CApplicationTileInformation@@AEAAJPEAUIPropertyStore@@@Z @ 0x18034B210 (-_InitializeWithPropertyStore@CApplicationTileInformation@@AEAAJPEAUIPropertyStore@@@Z.c)
 *     ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z @ 0x180579798 (-GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationTileInformation::InitializePreinstallTile(
        CApplicationTileInformation *this,
        const unsigned __int16 *a2,
        struct IPropertyStore *a3,
        int a4)
{
  int AppUserModelId; // ebx
  struct IPropertyStore **v8; // rsi
  __int16 v10; // [rsp+20h] [rbp-60h] BYREF
  unsigned __int16 *v11; // [rsp+28h] [rbp-58h]
  unsigned __int16 *v12; // [rsp+38h] [rbp-48h] BYREF
  __int64 v13; // [rsp+40h] [rbp-40h]
  __int64 v14; // [rsp+48h] [rbp-38h]
  unsigned __int16 *v15[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+60h] [rbp-20h]

  *((_DWORD *)this + 26) = 123903;
  *((_DWORD *)this + 27) = 1;
  *((_DWORD *)this + 28) = 0;
  AppUserModelId = CApplicationTileInformation::_InitializeWithPropertyStore(this, a3);
  if ( AppUserModelId < 0 )
    goto LABEL_11;
  v8 = (struct IPropertyStore **)((char *)this + 72);
  LOWORD(v12) = 19;
  LODWORD(v13) = a4 != 0 ? 1 : 9;
  AppUserModelId = (*(__int64 (__fastcall **)(_QWORD, void *, unsigned __int16 **))(**((_QWORD **)this + 9) + 48LL))(
                     *((_QWORD *)this + 9),
                     &PKEY_Launcher_AppState,
                     &v12);
  if ( AppUserModelId < 0 )
    goto LABEL_11;
  LOWORD(v12) = 31;
  v13 = (__int64)a2;
  AppUserModelId = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, unsigned __int16 **))(*v8)->lpVtbl->SetValue)(
                     *v8,
                     &PKEY_AppUserModel_PackageFamilyName,
                     &v12);
  if ( AppUserModelId < 0 )
    goto LABEL_11;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v12);
  v13 = -1LL;
  v14 = -1LL;
  *(_OWORD *)v15 = PKEY_AppUserModel_PackageRelativeApplicationID;
  LODWORD(v16) = 22;
  AppUserModelId = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                     (_QWORD *)this + 9,
                     (__int128 *)v15,
                     &v12);
  if ( AppUserModelId >= 0 )
  {
    v15[0] = 0LL;
    v15[1] = 0LL;
    v16 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v15);
    v15[1] = (unsigned __int16 *)-1LL;
    v16 = -1LL;
    AppUserModelId = GenerateAppUserModelId(a2, v12, v15);
    if ( AppUserModelId >= 0 )
    {
      v10 = 31;
      v11 = v15[0];
      AppUserModelId = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, __int16 *))(*v8)->lpVtbl->SetValue)(
                         *v8,
                         &PKEY_AppUserModel_ID,
                         &v10);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v15);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v12);
  if ( AppUserModelId >= 0 )
  {
    AppUserModelId = _ConvertStringToColorProperty(&PKEY_Tile_Background, *v8);
    if ( AppUserModelId >= 0 )
      AppUserModelId = _ConvertStringToColorProperty(&PKEY_Tile_Foreground, *v8);
LABEL_11:
    if ( AppUserModelId >= 0 )
      return (unsigned int)AppUserModelId;
  }
  if ( !*((_DWORD *)this + 32) )
    *((_DWORD *)this + 32) = 12;
  return (unsigned int)AppUserModelId;
}
