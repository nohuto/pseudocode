/*
 * XREFs of ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x18034AF68
 * Callers:
 *     ?DoesApplicationIdMatch@CApplicationTileInformation@@UEAAJPEBG@Z @ 0x180349820 (-DoesApplicationIdMatch@CApplicationTileInformation@@UEAAJPEBG@Z.c)
 *     ?GetApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z @ 0x1803498E0 (-GetApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z.c)
 *     ?GetPackageRelativeApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z @ 0x180349C90 (-GetPackageRelativeApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z.c)
 *     ?VerifyInformation@CApplicationTileInformation@@UEAAJXZ @ 0x18034A830 (-VerifyInformation@CApplicationTileInformation@@UEAAJXZ.c)
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x18034B324 (-_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18021C7B4 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 */

__int64 __fastcall CApplicationTileInformation::_EnsureAppUserModelId(CApplicationTileInformation *this)
{
  _QWORD *v1; // rdi
  __int64 result; // rax
  char *v3; // rbx
  PROPERTYKEY v4; // [rsp+20h] [rbp-28h] BYREF

  v1 = (_QWORD *)((char *)this + 72);
  result = 0LL;
  if ( !*((_QWORD *)this + 9) )
    return 2147549183LL;
  v3 = (char *)this + 48;
  if ( !*((_QWORD *)this + 6) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 6);
    *((_QWORD *)v3 + 1) = -1LL;
    *((_QWORD *)v3 + 2) = -1LL;
    v4 = PKEY_AppUserModel_ID;
    return CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
             v1,
             (__int128 *)&v4,
             (unsigned __int16 **)v3);
  }
  return result;
}
