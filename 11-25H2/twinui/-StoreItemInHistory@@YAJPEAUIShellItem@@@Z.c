/*
 * XREFs of ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x180385A84
 * Callers:
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x1801B7C74 (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800C8C64 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800D8C88 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180383F10 (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x1803848EC (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 *     ?GetUILanguage@@YAJPEAPEAG@Z @ 0x180385790 (-GetUILanguage@@YAJPEAPEAG@Z.c)
 *     ?_AddWeightToMFU@@YAXPEBG@Z @ 0x180385ED4 (-_AddWeightToMFU@@YAXPEBG@Z.c)
 *     ?_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18038666C (-_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_HistoryItemExists@@YAJPEBGPEA_N@Z @ 0x180386784 (-_HistoryItemExists@@YAJPEBGPEA_N@Z.c)
 *     ?_ScheduleCleanupCheck@@YAXXZ @ 0x180386808 (-_ScheduleCleanupCheck@@YAXXZ.c)
 *     ?_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z @ 0x180386838 (-_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z.c)
 *     ?_ShouldAddItemToHistory@@YA_NW4ConnectedSearchHistoryType@@PEAUIShellItem@@@Z @ 0x180386B88 (-_ShouldAddItemToHistory@@YA_NW4ConnectedSearchHistoryType@@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall StoreItemInHistory(struct IShellItem *a1)
{
  int UILanguage; // edi
  int ItemHistoryIdentity; // ebx
  unsigned int v4; // edx
  const unsigned __int16 *v5; // rax
  unsigned __int16 *v6; // r9
  struct IShellItem *v7; // rcx
  PCWSTR pszMore; // [rsp+30h] [rbp-69h] BYREF
  __int64 v10; // [rsp+38h] [rbp-61h]
  __int64 v11; // [rsp+40h] [rbp-59h]
  unsigned __int16 *v12; // [rsp+48h] [rbp-51h] BYREF
  __int64 v13; // [rsp+50h] [rbp-49h]
  __int64 v14; // [rsp+58h] [rbp-41h]
  unsigned __int16 *v15; // [rsp+60h] [rbp-39h] BYREF
  __int64 v16; // [rsp+68h] [rbp-31h]
  __int64 v17; // [rsp+70h] [rbp-29h]
  unsigned __int16 *v18; // [rsp+78h] [rbp-21h] BYREF
  __int64 v19; // [rsp+80h] [rbp-19h]
  __int64 v20; // [rsp+88h] [rbp-11h]
  unsigned __int16 *v21; // [rsp+90h] [rbp-9h] BYREF
  __int64 v22; // [rsp+98h] [rbp-1h]
  __int64 v23; // [rsp+A0h] [rbp+7h]
  __int128 v24; // [rsp+B0h] [rbp+17h] BYREF
  int v25; // [rsp+C0h] [rbp+27h]
  __int64 v26; // [rsp+108h] [rbp+6Fh] BYREF
  unsigned int v27; // [rsp+110h] [rbp+77h] BYREF

  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  v22 = -1LL;
  v23 = -1LL;
  UILanguage = GetUILanguage(&v21);
  if ( UILanguage >= 0 )
  {
    pszMore = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    v27 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszMore);
    v10 = -1LL;
    v11 = -1LL;
    ItemHistoryIdentity = GetItemHistoryIdentity(
                            v21,
                            a1,
                            8u,
                            (unsigned __int16 **)&pszMore,
                            (enum ConnectedSearchHistoryType *)&v27);
    if ( ItemHistoryIdentity >= 0 && (v27 == 1 || v27 == 3 || v27 == 4 || v27 == 8) )
    {
      if ( (unsigned __int8)_ShouldAddItemToHistory(v27, a1) )
      {
        LOBYTE(v26) = 0;
        ItemHistoryIdentity = _HistoryItemExists(pszMore, (bool *)&v26);
        if ( ItemHistoryIdentity >= 0 )
        {
          if ( (_BYTE)v26 )
            goto LABEL_23;
          v18 = 0LL;
          v19 = 0LL;
          v20 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
          v19 = -1LL;
          v20 = -1LL;
          ItemHistoryIdentity = _GetItemDisplayName(a1, &v18);
          if ( ItemHistoryIdentity >= 0 )
          {
            v4 = v27;
            v15 = 0LL;
            v5 = 0LL;
            v16 = 0LL;
            v6 = 0LL;
            v17 = 0LL;
            v12 = 0LL;
            v13 = 0LL;
            v14 = 0LL;
            if ( v27 == 1 )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
              v16 = -1LL;
              v17 = -1LL;
              v15 = 0LL;
              v26 = 0LL;
              if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                          (__int64)&v26,
                          a1,
                          8u,
                          (__int64)&PKEY_AppUserModel_ActivationContext,
                          1u) >= 0 )
              {
                v25 = 20;
                v24 = PKEY_AppUserModel_ActivationContext;
                CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(&v26, &v24, &v15);
              }
              DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v26);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
              v13 = -1LL;
              v14 = -1LL;
              v12 = 0LL;
              v26 = 0LL;
              if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                          (__int64)&v26,
                          a1,
                          8u,
                          (__int64)&PKEY_ConnectedSearch_LocalWeights,
                          1u) >= 0 )
              {
                v25 = 2;
                v24 = PKEY_ConnectedSearch_LocalWeights;
                CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(&v26, &v24, &v12);
              }
              DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v26);
              v4 = v27;
              v6 = v15;
              v5 = v12;
            }
            v7 = 0LL;
            if ( v4 != 1 )
              v7 = a1;
            ItemHistoryIdentity = _SerializeAsShellLink(v7, (const unsigned __int16 *)pszMore, v18, v6, v5);
            if ( ItemHistoryIdentity >= 0 )
              _ScheduleCleanupCheck();
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
          if ( ItemHistoryIdentity >= 0 )
LABEL_23:
            _AddWeightToMFU((const unsigned __int16 *)pszMore);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszMore);
    UILanguage = 0;
    if ( ItemHistoryIdentity >= 0 )
      UILanguage = ItemHistoryIdentity;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  return (unsigned int)UILanguage;
}
