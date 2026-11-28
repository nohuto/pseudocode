/*
 * XREFs of ?GetName@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802A0D40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180023230 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801100F8 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ @ 0x180111710 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x180112CB0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$CopyLocal@UIShellItem2@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18029E650 (--$CopyLocal@UIShellItem2@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV-$Co.c)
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
  __int64 v9; // [rsp+30h] [rbp-59h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-51h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+40h] [rbp-49h] BYREF
  __int128 v12; // [rsp+50h] [rbp-39h] BYREF
  int v13; // [rsp+60h] [rbp-29h]
  PROPERTYKEY v14; // [rsp+70h] [rbp-19h] BYREF
  PCNZWCH sourceString[2]; // [rsp+90h] [rbp+7h] BYREF
  _BYTE v16[24]; // [rsp+A0h] [rbp+17h]

  v4 = (HSTRING *)((char *)this + 88);
  if ( *((_QWORD *)this + 11) )
    return (unsigned int)WindowsDuplicateString(*v4, a2);
  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v11 = v5;
  v9 = 0LL;
  v10 = 0LL;
  String = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::CopyLocal<IShellItem2>(
             (__int64)this + 32,
             (__int64 *)&v10);
  if ( String >= 0 )
  {
    *(_OWORD *)sourceString = PKEY_Tile_LongDisplayName;
    *(_DWORD *)v16 = 11;
    *(PROPERTYKEY *)&v16[4] = PKEY_ItemNameDisplay;
    String = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v9, v10, 0, (__int64)sourceString, 2u);
    if ( String >= 0 )
    {
      sourceString[0] = 0LL;
      sourceString[1] = 0LL;
      *(_QWORD *)v16 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)sourceString);
      v7 = -1LL;
      sourceString[1] = (PCNZWCH)-1LL;
      *(_QWORD *)v16 = -1LL;
      v12 = PKEY_Tile_LongDisplayName;
      v13 = 11;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &v9,
                  &v12,
                  (unsigned __int16 **)sourceString) >= 0
        || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)sourceString),
            sourceString[1] = (PCNZWCH)-1LL,
            *(_QWORD *)v16 = -1LL,
            v14 = PKEY_ItemNameDisplay,
            String = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                       &v9,
                       (__int128 *)&v14,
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
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  if ( String >= 0 )
    return (unsigned int)WindowsDuplicateString(*v4, a2);
  return (unsigned int)String;
}
