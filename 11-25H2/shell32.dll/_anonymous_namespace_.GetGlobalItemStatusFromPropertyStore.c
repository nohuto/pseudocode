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
        __int64 *a4,
        int *a5)
{
  int v8; // esi
  __int64 v9; // r8
  __int16 v10; // r9
  __int64 v11; // r8
  int v12; // r9d
  PROPERTYKEY v14; // [rsp+20h] [rbp-60h] BYREF
  PROPERTYKEY v15; // [rsp+40h] [rbp-40h] BYREF
  ULONG v16; // [rsp+60h] [rbp-20h] BYREF
  __int64 v17; // [rsp+68h] [rbp-18h] BYREF
  __int64 v18; // [rsp+70h] [rbp-10h] BYREF

  *a3 = 0;
  *a4 = 0LL;
  *a5 = 0;
  v17 = 0LL;
  v8 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v17, a1, 0x400u);
  if ( v8 >= 0 )
  {
    v18 = 0LL;
    v16 = 0;
    v14 = PKEY_StorageProviderStatus;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt64<_tagpropertykey>(
                &v17,
                (__int128 *)&v14,
                (ULONGLONG *)&v18) >= 0 )
    {
      if ( (v18 & 0x100) == 0 || a2 == 6 )
      {
        if ( SyncEngineError::IsOfflineModeError((unsigned int)v18, 0, v9, v18) )
        {
          *a3 = 6;
        }
        else if ( SyncEngineError::IsError(v10) )
        {
          *a3 = 5;
        }
      }
      else
      {
        *a3 = 4;
      }
    }
    v14 = PKEY_StorageProviderError;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(&v17, (__int128 *)&v14, &v16) >= 0
      || (v15 = PKEY_StorageProviderError,
          (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsInt32<_tagpropertykey>(
                 &v17,
                 (__int128 *)&v15,
                 (LONG *)&v16) >= 0) )
    {
      if ( SyncEngineError::IsOfflineModeError(0LL, v16, v11, v16) )
      {
        *a3 = 6;
      }
      else if ( v12 < 0 )
      {
        *a3 = 5;
      }
    }
    else
    {
      v12 = v16;
    }
    *a4 = v18;
    *a5 = v12;
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v17);
  return (unsigned int)v8;
}
