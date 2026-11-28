/*
 * XREFs of ?GetName@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18024A880
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180021E48 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800B61D0 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ @ 0x1800B7A74 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800B9050 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$CopyLocal@UIShellItem2@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180248090 (--$CopyLocal@UIShellItem2@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV-$Co.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::GetName(
        SystemSettings::StorageSenseHandlers::CAppInfo *this,
        HSTRING *a2)
{
  HSTRING *v4; // rsi
  _RTL_CRITICAL_SECTION *v5; // rbx
  int String; // ebx
  __int64 v7; // rdi
  __int64 v9; // [rsp+30h] [rbp-39h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-31h] BYREF
  PROPERTYKEY v11; // [rsp+40h] [rbp-29h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+60h] [rbp-9h] BYREF
  PCNZWCH sourceString[2]; // [rsp+68h] [rbp-1h] BYREF
  _BYTE v14[24]; // [rsp+78h] [rbp+Fh]

  v4 = (HSTRING *)((char *)this + 88);
  if ( *((_QWORD *)this + 11) )
    return (unsigned int)WindowsDuplicateString(*v4, a2);
  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v12 = v5;
  v9 = 0LL;
  v10 = 0LL;
  String = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::CopyLocal<IShellItem2>(
             (__int64)this + 32,
             (__int64 *)&v10);
  if ( String >= 0 )
  {
    *(_OWORD *)sourceString = PKEY_Tile_LongDisplayName;
    *(_DWORD *)v14 = 11;
    *(PROPERTYKEY *)&v14[4] = PKEY_ItemNameDisplay;
    String = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v9, v10, 0, (__int64)sourceString, 2u);
    if ( String >= 0 )
    {
      sourceString[0] = 0LL;
      sourceString[1] = 0LL;
      *(_QWORD *)v14 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)sourceString);
      v7 = -1LL;
      sourceString[1] = (PCNZWCH)-1LL;
      *(_QWORD *)v14 = -1LL;
      v11.fmtid = (GUID)PKEY_Tile_LongDisplayName;
      v11.pid = 11;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &v9,
                  (__int128 *)&v11,
                  (unsigned __int16 **)sourceString) >= 0
        || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)sourceString),
            sourceString[1] = (PCNZWCH)-1LL,
            *(_QWORD *)v14 = -1LL,
            v11 = PKEY_ItemNameDisplay,
            String = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                       &v9,
                       (__int128 *)&v11,
                       (unsigned __int16 **)sourceString),
            String >= 0) )
      {
        WindowsDeleteString(*v4);
        *v4 = 0LL;
        do
          ++v7;
        while ( sourceString[0][v7] );
        String = WindowsCreateString(sourceString[0], v7, v4);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)sourceString);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
  if ( String >= 0 )
    return (unsigned int)WindowsDuplicateString(*v4, a2);
  return (unsigned int)String;
}
