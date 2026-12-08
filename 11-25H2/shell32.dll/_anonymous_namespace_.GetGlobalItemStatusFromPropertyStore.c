/*
 * XREFs of _anonymous_namespace_::GetGlobalItemStatusFromPropertyStore
 * Callers:
 *     ?GetItemSyncStatusInformation@SyncEngineStatusUtils@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW44@PEAPEAG@Z
 * Callees:
 *     ??$GetAsInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAJ@Z
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z
 *     ??$GetAsUInt64@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_K@Z
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z
 *     ?IsError@SyncEngineError@@YA_NW4StateFlags@1@@Z
 *     ?IsOfflineModeError@SyncEngineError@@YA_NW4StateFlags@1@J@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall anonymous_namespace_::GetGlobalItemStatusFromPropertyStore(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        int a2,
        _DWORD *a3,
        _QWORD *a4,
        int *a5)
{
  int v8; // esi
  __int16 v9; // r9
  int v10; // r9d
  PROPERTYKEY v12; // [rsp+20h] [rbp-60h] BYREF
  PROPERTYKEY v13; // [rsp+40h] [rbp-40h] BYREF
  int v14; // [rsp+60h] [rbp-20h] BYREF
  __int64 v15; // [rsp+68h] [rbp-18h] BYREF
  ULONGLONG v16; // [rsp+70h] [rbp-10h] BYREF

  *a3 = 0;
  *a4 = 0LL;
  *a5 = 0;
  v15 = 0LL;
  v8 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v15, a1, 0x400u);
  if ( v8 >= 0 )
  {
    v16 = 0LL;
    v14 = 0;
    v12 = PKEY_StorageProviderStatus;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt64<_tagpropertykey>(&v15, (__int128 *)&v12, &v16) >= 0 )
    {
      if ( (v16 & 0x100) == 0 || a2 == 6 )
      {
        if ( SyncEngineError::IsOfflineModeError((unsigned int)v16, 0) )
        {
          *a3 = 6;
        }
        else if ( SyncEngineError::IsError(v9) )
        {
          *a3 = 5;
        }
      }
      else
      {
        *a3 = 4;
      }
    }
    v12 = PKEY_StorageProviderError;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
                &v15,
                (__int128 *)&v12,
                (ULONG *)&v14) >= 0
      || (v13 = PKEY_StorageProviderError,
          (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsInt32<_tagpropertykey>(&v15, (__int128 *)&v13, &v14) >= 0) )
    {
      if ( SyncEngineError::IsOfflineModeError(0LL, v14) )
      {
        *a3 = 6;
      }
      else if ( v10 < 0 )
      {
        *a3 = 5;
      }
    }
    else
    {
      v10 = v14;
    }
    *a4 = v16;
    *a5 = v10;
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v15);
  return (unsigned int)v8;
}
