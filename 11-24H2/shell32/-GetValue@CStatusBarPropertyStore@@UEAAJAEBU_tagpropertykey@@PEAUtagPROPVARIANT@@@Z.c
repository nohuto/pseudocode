/*
 * XREFs of ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180047430
 * Callers:
 *     ?_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@@Z @ 0x180046CB8 (-_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropert.c)
 *     ?_CacheProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@@Z @ 0x180047340 (-_CacheProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@@Z.c)
 * Callees:
 *     ?_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z @ 0x180046B44 (-_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z.c)
 *     ?_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x180047FB8 (-_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     ?_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1800F7DD4 (-_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1800F88F4 (-_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CStatusBarPropertyStore::GetValue(
        CStatusBarPropertyStore *this,
        GUID *rguid1,
        struct tagPROPVARIANT *a3)
{
  CStatusBarPropertyStore *v4; // r8
  __int64 v5; // r10
  GUID *v6; // r9
  unsigned int v7; // r11d
  CStatusBarPropertyStore *Data1; // rcx
  __int64 v11; // rax
  unsigned int v12; // r8d
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  struct tagPROPVARIANT v17; // [rsp+30h] [rbp-28h] BYREF

  v4 = this;
  v5 = 0LL;
  v6 = rguid1;
  v7 = -2147467259;
  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  Data1 = (CStatusBarPropertyStore *)rguid1[1].Data1;
  if ( (_DWORD)Data1 == 2 )
  {
    v11 = *(_QWORD *)&rguid1->Data1 - *(_QWORD *)&PKEY_StatusBarViewItemCount.fmtid.Data1;
    if ( *(_QWORD *)&rguid1->Data1 == *(_QWORD *)&PKEY_StatusBarViewItemCount.fmtid.Data1 )
      v11 = *(_QWORD *)rguid1->Data4 - *(_QWORD *)PKEY_StatusBarViewItemCount.fmtid.Data4;
    if ( !v11 )
    {
      v12 = *((_DWORD *)v4 + 10);
      memset(&v17, 0, sizeof(v17));
      LOBYTE(v5) = v12 != 1;
      return (unsigned int)CStatusBarPropertyStore::_FormatStatusBarCountAndSize(
                             Data1,
                             (unsigned int)(v5 + 38208),
                             v12,
                             &v17,
                             a3);
    }
  }
  else if ( (_DWORD)Data1 == 3 )
  {
    v13 = *(_QWORD *)&rguid1->Data1 - *(_QWORD *)&PKEY_StatusBarSelectedItemCount.fmtid.Data1;
    if ( *(_QWORD *)&rguid1->Data1 == *(_QWORD *)&PKEY_StatusBarSelectedItemCount.fmtid.Data1 )
      v13 = *(_QWORD *)rguid1->Data4 - *(_QWORD *)PKEY_StatusBarSelectedItemCount.fmtid.Data4;
    if ( !v13 )
      return (unsigned int)CStatusBarPropertyStore::_GetSelectedItemCountAndSize(v4, a3);
  }
  if ( (_DWORD)Data1 == 5 )
  {
    v14 = *(_QWORD *)&rguid1->Data1 - PKEY_StatusBarItemAvailability;
    if ( *(_QWORD *)&rguid1->Data1 == PKEY_StatusBarItemAvailability )
      v14 = *(_QWORD *)rguid1->Data4 - 0x6D342EBA266AB0B2LL;
    if ( !v14 )
      return (unsigned int)CStatusBarPropertyStore::_GetSelectedItemsAvailability(v4, a3);
  }
  if ( (_DWORD)Data1 == 6 )
  {
    v15 = *(_QWORD *)&rguid1->Data1 - PKEY_StatusBarStorageProviderError;
    if ( *(_QWORD *)&rguid1->Data1 == PKEY_StatusBarStorageProviderError )
      v15 = *(_QWORD *)rguid1->Data4 - 0x6D342EBA266AB0B2LL;
    if ( !v15 )
      return (unsigned int)CStatusBarPropertyStore::_GetFolderStorageProviderError(v4, a3);
  }
  if ( (_DWORD)Data1 != 30 )
    goto LABEL_36;
  v16 = *(_QWORD *)&rguid1->Data1 - *(_QWORD *)&PKEY_Sync_LastSyncedMessage.Data1;
  if ( *(_QWORD *)&rguid1->Data1 == *(_QWORD *)&PKEY_Sync_LastSyncedMessage.Data1 )
    v16 = *(_QWORD *)rguid1->Data4 - *(_QWORD *)PKEY_Sync_LastSyncedMessage.Data4;
  if ( v16 )
  {
LABEL_36:
    if ( (_DWORD)Data1 != 29 || !IsEqualGUID(rguid1, &PKEY_Sync_GlobalActivityMessage) )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, GUID *, struct tagPROPVARIANT *))(**((_QWORD **)v4 + 3)
                                                                                              + 40LL))(
                             *((_QWORD *)v4 + 3),
                             v6,
                             a3);
  }
  if ( *((_QWORD *)v4 + 6) == v5 || *((_DWORD *)v4 + 14) == (_DWORD)v5 )
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, GUID *, struct tagPROPVARIANT *))(**((_QWORD **)v4 + 3)
                                                                                            + 40LL))(
                           *((_QWORD *)v4 + 3),
                           v6,
                           a3);
  return v7;
}
