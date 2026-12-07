/*
 * XREFs of ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z
 * Callers:
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z
 * Callees:
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?_AddWeightToMFU@@YAXPEBG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z
 *     ?_HistoryItemExists@@YAJPEBGPEA_N@Z
 *     ?_ScheduleCleanupCheck@@YAXXZ
 *     ?_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z
 *     ?_ShouldAddItemToHistory@@YA_NW4ConnectedSearchHistoryType@@PEAUIShellItem@@@Z
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z
 *     ?GetUILanguage@@YAJPEAPEAG@Z
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z
 */

__int64 __fastcall StoreItemInHistory(IUnknown *a1)
{
  int UILanguage; // edi
  int ItemHistoryIdentity; // ebx
  int v4; // edx
  const unsigned __int16 *v5; // rax
  unsigned __int16 *v6; // r9
  struct IShellItem *v7; // rcx
  void *v8; // rdx
  __int64 v9; // rcx
  PCWSTR pszMore; // [rsp+30h] [rbp-69h] BYREF
  __int64 v12; // [rsp+38h] [rbp-61h]
  __int64 v13; // [rsp+40h] [rbp-59h]
  unsigned __int16 *v14; // [rsp+48h] [rbp-51h] BYREF
  __int64 v15; // [rsp+50h] [rbp-49h]
  __int64 v16; // [rsp+58h] [rbp-41h]
  unsigned __int16 *v17; // [rsp+60h] [rbp-39h] BYREF
  __int64 v18; // [rsp+68h] [rbp-31h]
  __int64 v19; // [rsp+70h] [rbp-29h]
  unsigned __int16 *v20; // [rsp+78h] [rbp-21h] BYREF
  __int64 v21; // [rsp+80h] [rbp-19h]
  __int64 v22; // [rsp+88h] [rbp-11h]
  unsigned __int16 *v23; // [rsp+90h] [rbp-9h] BYREF
  __int64 v24; // [rsp+98h] [rbp-1h]
  __int64 v25; // [rsp+A0h] [rbp+7h]
  __int128 v26; // [rsp+B0h] [rbp+17h] BYREF
  int v27; // [rsp+C0h] [rbp+27h]
  __int64 v28; // [rsp+108h] [rbp+6Fh] BYREF
  int v29; // [rsp+110h] [rbp+77h] BYREF

  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  v24 = -1LL;
  v25 = -1LL;
  UILanguage = GetUILanguage(&v23);
  if ( UILanguage >= 0 )
  {
    pszMore = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v29 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszMore);
    v12 = -1LL;
    v13 = -1LL;
    ItemHistoryIdentity = GetItemHistoryIdentity(
                            v23,
                            a1,
                            8u,
                            (unsigned __int16 **)&pszMore,
                            (enum ConnectedSearchHistoryType *)&v29);
    if ( ItemHistoryIdentity >= 0 && (v29 == 1 || v29 == 3 || v29 == 4 || v29 == 8) && _ShouldAddItemToHistory(v29, a1) )
    {
      LOBYTE(v28) = 0;
      ItemHistoryIdentity = _HistoryItemExists(pszMore, (bool *)&v28);
      if ( ItemHistoryIdentity >= 0 )
      {
        if ( (_BYTE)v28 )
        {
          goto LABEL_23;
        }
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
        v21 = -1LL;
        v22 = -1LL;
        ItemHistoryIdentity = _GetItemDisplayName(a1, &v20);
        if ( ItemHistoryIdentity >= 0 )
        {
          v4 = v29;
          v17 = 0LL;
          v5 = 0LL;
          v18 = 0LL;
          v6 = 0LL;
          v19 = 0LL;
          v14 = 0LL;
          v15 = 0LL;
          v16 = 0LL;
          if ( v29 == 1 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
            v18 = -1LL;
            v19 = -1LL;
            v17 = 0LL;
            v28 = 0LL;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                        (__int64)&v28,
                        a1,
                        8u,
                        (__int64)&PKEY_AppUserModel_ActivationContext,
                        1u) >= 0 )
            {
              v27 = 20;
              v26 = PKEY_AppUserModel_ActivationContext;
              CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(&v28, &v26, &v17);
            }
            DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v28);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
            v15 = -1LL;
            v16 = -1LL;
            v14 = 0LL;
            v28 = 0LL;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                        (__int64)&v28,
                        a1,
                        8u,
                        (__int64)&PKEY_ConnectedSearch_LocalWeights,
                        1u) >= 0 )
            {
              v27 = 2;
              v26 = PKEY_ConnectedSearch_LocalWeights;
              CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(&v28, &v26, &v14);
            }
            DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v28);
            v4 = v29;
            v6 = v17;
            v5 = v14;
          }
          v7 = 0LL;
          if ( v4 != 1 )
          {
            v7 = (struct IShellItem *)a1;
          }
          ItemHistoryIdentity = _SerializeAsShellLink(v7, pszMore, v20, v6, v5);
          if ( ItemHistoryIdentity >= 0 )
          {
            _ScheduleCleanupCheck(v9, v8);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
        if ( ItemHistoryIdentity >= 0 )
        {
LABEL_23:
          _AddWeightToMFU(pszMore);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszMore);
    UILanguage = 0;
    if ( ItemHistoryIdentity >= 0 )
    {
      UILanguage = ItemHistoryIdentity;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  return (unsigned int)UILanguage;
}
