/*
 * XREFs of ?Evaluate@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJPEAUIAppInfo@DataModel@3@PEAE@Z @ 0x18029FB50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Localize@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004281C (-Localize@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801100F8 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ @ 0x180111710 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x180112CB0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18029EBA4 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802A1434 (-GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::Evaluate(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this,
        struct SystemSettings::DataModel::IAppInfo *a2,
        unsigned __int8 *a3)
{
  const WCHAR *StringRawBuffer; // rax
  LONG v7; // [rsp+30h] [rbp-59h] BYREF
  __int64 v8; // [rsp+38h] [rbp-51h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-49h] BYREF
  HSTRING string; // [rsp+48h] [rbp-41h] BYREF
  __int128 v11; // [rsp+50h] [rbp-39h] BYREF
  int v12; // [rsp+60h] [rbp-29h]
  unsigned __int16 *v13; // [rsp+70h] [rbp-19h] BYREF
  __int64 v14; // [rsp+78h] [rbp-11h]
  __int64 v15; // [rsp+80h] [rbp-9h]
  __int128 v16; // [rsp+88h] [rbp-1h] BYREF
  int v17; // [rsp+98h] [rbp+Fh]
  __int128 v18; // [rsp+9Ch] [rbp+13h]
  int v19; // [rsp+ACh] [rbp+23h]
  __int128 v20; // [rsp+B0h] [rbp+27h]
  int v21; // [rsp+C0h] [rbp+37h]

  *a3 = 0;
  if ( (*((_BYTE *)this + 40) & 2) != 0 )
    *a3 = 1;
  if ( (*((_BYTE *)this + 40) & 1) != 0 )
  {
    *a3 = 0;
    WindowsDeleteString(0LL);
    string = 0LL;
    if ( SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName(a2, &string) >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"Inbox", -1, 0) != 2 )
      {
        v9 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
        if ( (int)Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Localize(
                    (__int64)a2 + 32,
                    (__int64)&GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                    &v9) >= 0 )
        {
          v16 = PKEY_AppUserModel_HostEnvironment;
          v17 = 14;
          v18 = PKEY_AppUserModel_InstalledBy;
          v19 = 18;
          v20 = PKEY_AppUserModel_ParentID;
          v21 = 19;
          v8 = 0LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v8, v9, 0, (__int64)&v16, 3u) >= 0 )
          {
            v7 = 0;
            v11 = PKEY_AppUserModel_HostEnvironment;
            v12 = 14;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v8, &v11, &v7) >= 0
              && (unsigned int)(v7 - 1) <= 1 )
            {
              v7 = 0;
              v11 = PKEY_AppUserModel_InstalledBy;
              v12 = 18;
              if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v8, &v11, &v7) < 0 || !v7 )
              {
                v13 = 0LL;
                v14 = 0LL;
                v15 = 0LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
                v14 = -1LL;
                v15 = -1LL;
                v11 = PKEY_AppUserModel_ParentID;
                v12 = 19;
                if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v8, &v11, &v13) < 0
                  || !v13
                  || !*v13 )
                {
                  *a3 = 1;
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
              }
            }
          }
          CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v8);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      }
    }
    WindowsDeleteString(string);
  }
  return 0LL;
}
