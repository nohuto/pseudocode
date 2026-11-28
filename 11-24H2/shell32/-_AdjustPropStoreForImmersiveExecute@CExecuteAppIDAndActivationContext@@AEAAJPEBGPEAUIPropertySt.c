/*
 * XREFs of ?_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertyStore@@@Z @ 0x18033E1D4
 * Callers:
 *     ?_ExecuteAppIDAndActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBG0PEAUIPropertyStore@@@Z @ 0x18033E3CC (-_ExecuteAppIDAndActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBG0PEAUIPropertySto.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x180186B10 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18019B990 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18021FF20 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_18021FF20.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CopyPropertiesFrom@CPropertyStoreHelper@@QEAAJPEAUIPropertyStore@@PEBU_tagpropertykey@@K_N@Z @ 0x1802BEA28 (-CopyPropertiesFrom@CPropertyStoreHelper@@QEAAJPEAUIPropertyStore@@PEBU_tagpropertykey@@K_N@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18057980C (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x18057A5C4 (-GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CExecuteAppIDAndActivationContext::_AdjustPropStoreForImmersiveExecute(
        CExecuteAppIDAndActivationContext *this,
        const unsigned __int16 *a2,
        struct IPropertyStore *a3)
{
  __int64 v4; // rbx
  int SinglePackageFullNameFromPackageFamilyName; // edi
  unsigned __int16 **v6; // r8
  __int64 v8; // [rsp+30h] [rbp-29h] BYREF
  __int16 v9; // [rsp+38h] [rbp-21h] BYREF
  __int64 v10; // [rsp+40h] [rbp-19h]
  void *ppv; // [rsp+50h] [rbp-9h] BYREF
  struct IPropertyStore *v12; // [rsp+58h] [rbp-1h] BYREF
  PCWSTR packageFamilyName; // [rsp+60h] [rbp+7h] BYREF
  __int64 v14; // [rsp+68h] [rbp+Fh]
  __int64 v15; // [rsp+70h] [rbp+17h]
  unsigned __int16 v16[4]; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v17; // [rsp+80h] [rbp+27h]
  __int64 v18; // [rsp+88h] [rbp+2Fh]

  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v8, (__int64)a3);
  LOWORD(packageFamilyName) = 19;
  LODWORD(v14) = 1;
  v4 = v8;
  SinglePackageFullNameFromPackageFamilyName = (*(__int64 (__fastcall **)(__int64, __int128 *, PCWSTR *))(*(_QWORD *)v8 + 48LL))(
                                                 v8,
                                                 &PKEY_AppUserModel_HostEnvironment,
                                                 &packageFamilyName);
  if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
  {
    packageFamilyName = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&packageFamilyName);
    v14 = -1LL;
    v15 = -1LL;
    SinglePackageFullNameFromPackageFamilyName = ParseAppUserModelId(a2, (unsigned __int16 **)&packageFamilyName, 0LL);
    if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
    {
      *(_QWORD *)v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v16);
      v17 = -1LL;
      v18 = -1LL;
      SinglePackageFullNameFromPackageFamilyName = CallerIdentity::GetSinglePackageFullNameFromPackageFamilyName(
                                                     packageFamilyName,
                                                     v16,
                                                     v6);
      if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
      {
        v9 = 31;
        v10 = *(_QWORD *)v16;
        SinglePackageFullNameFromPackageFamilyName = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, __int16 *))(*(_QWORD *)v4 + 48LL))(
                                                       v4,
                                                       &PKEY_AppUserModel_PackageFullName,
                                                       &v9);
        if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          SinglePackageFullNameFromPackageFamilyName = SHCreateItemInKnownFolder(
                                                         &FOLDERID_AppsFolder,
                                                         0,
                                                         a2,
                                                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                                         &ppv);
          if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
          {
            v12 = 0LL;
            SinglePackageFullNameFromPackageFamilyName = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                                                           (__int64)&v12,
                                                           (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
                                                           0,
                                                           (__int64)&`CExecuteAppIDAndActivationContext::_AdjustPropStoreForImmersiveExecute'::`17'::rgKeys,
                                                           3u);
            if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
              SinglePackageFullNameFromPackageFamilyName = CPropertyStoreHelper::CopyPropertiesFrom(
                                                             (CPropertyStoreHelper *)&v8,
                                                             v12,
                                                             &`CExecuteAppIDAndActivationContext::_AdjustPropStoreForImmersiveExecute'::`17'::rgKeys,
                                                             3u);
            CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v12);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v16);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&packageFamilyName);
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v8);
  return (unsigned int)SinglePackageFullNameFromPackageFamilyName;
}
