/*
 * XREFs of ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?_CacheProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@@Z
 *     ?_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@@Z
 * Callees:
 *     ?_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z
 *     ?_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z
 *     ?_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z
 *     ?_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

__int64 __fastcall CStatusBarPropertyStore::GetValue(
        CStatusBarPropertyStore *this,
        struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  CStatusBarPropertyStore *v4; // r8
  __int64 v5; // r10
  const struct _tagpropertykey *v6; // r9
  unsigned int v7; // r11d
  CStatusBarPropertyStore *pid; // rcx
  __int64 v11; // rax
  unsigned int v12; // r8d
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  struct tagPROPVARIANT v17; // [rsp+30h] [rbp-28h] BYREF

  v4 = this;
  v5 = 0LL;
  v6 = a2;
  v7 = -2147467259;
  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  pid = (CStatusBarPropertyStore *)a2->pid;
  if ( (_DWORD)pid == 2 )
  {
    v11 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_StatusBarViewItemCount.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_StatusBarViewItemCount.fmtid.Data1 )
    {
      v11 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_StatusBarViewItemCount.fmtid.Data4;
    }
    if ( !v11 )
    {
      v12 = *((_DWORD *)v4 + 10);
      memset(&v17, 0, sizeof(v17));
      LOBYTE(v5) = v12 != 1;
      return (unsigned int)CStatusBarPropertyStore::_FormatStatusBarCountAndSize(pid, (int)v5 + 38208, v12, &v17, a3);
    }
  }
  else if ( (_DWORD)pid == 3 )
  {
    v13 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_StatusBarSelectedItemCount.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_StatusBarSelectedItemCount.fmtid.Data1 )
    {
      v13 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_StatusBarSelectedItemCount.fmtid.Data4;
    }
    if ( !v13 )
    {
      return (unsigned int)CStatusBarPropertyStore::_GetSelectedItemCountAndSize(v4, a3);
    }
  }
  if ( (_DWORD)pid == 5 )
  {
    v14 = *(_QWORD *)&a2->fmtid.Data1 - PKEY_StatusBarItemAvailability;
    if ( *(_QWORD *)&a2->fmtid.Data1 == PKEY_StatusBarItemAvailability )
    {
      v14 = *(_QWORD *)a2->fmtid.Data4 - 0x6D342EBA266AB0B2LL;
    }
    if ( !v14 )
    {
      return (unsigned int)CStatusBarPropertyStore::_GetSelectedItemsAvailability(v4, a3);
    }
  }
  if ( (_DWORD)pid == 6 )
  {
    v15 = *(_QWORD *)&a2->fmtid.Data1 - PKEY_StatusBarStorageProviderError;
    if ( *(_QWORD *)&a2->fmtid.Data1 == PKEY_StatusBarStorageProviderError )
    {
      v15 = *(_QWORD *)a2->fmtid.Data4 - 0x6D342EBA266AB0B2LL;
    }
    if ( !v15 )
    {
      return (unsigned int)CStatusBarPropertyStore::_GetFolderStorageProviderError(v4, a3);
    }
  }
  if ( (_DWORD)pid != 30 )
  {
    goto LABEL_36;
  }
  v16 = *(_QWORD *)&a2->fmtid.Data1 - PKEY_Sync_LastSyncedMessage;
  if ( *(_QWORD *)&a2->fmtid.Data1 == (_QWORD)PKEY_Sync_LastSyncedMessage )
  {
    v16 = *(_QWORD *)a2->fmtid.Data4 - *((_QWORD *)&PKEY_Sync_LastSyncedMessage + 1);
  }
  if ( v16 )
  {
LABEL_36:
    if ( (_DWORD)pid != 29 || !IsEqualGUID(a2, &PKEY_Sync_GlobalActivityMessage) )
    {
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, struct tagPROPVARIANT *))(**((_QWORD **)v4 + 3) + 40LL))(
                             *((_QWORD *)v4 + 3),
                             v6,
                             a3);
    }
  }
  if ( *((_QWORD *)v4 + 6) == v5 || *((_DWORD *)v4 + 14) == (_DWORD)v5 )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, struct tagPROPVARIANT *))(**((_QWORD **)v4 + 3) + 40LL))(
                           *((_QWORD *)v4 + 3),
                           v6,
                           a3);
  }
  return v7;
}
