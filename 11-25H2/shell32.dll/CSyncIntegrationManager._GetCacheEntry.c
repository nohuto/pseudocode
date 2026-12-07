/*
 * XREFs of ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheEntry@@@Z
 * Callers:
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z
 *     ?_RegisterSyncStatusChange@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSyncIntegrationManager::_GetCacheEntry(
        CSyncIntegrationManager *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct ISyncStatusCacheEntry **a3)
{
  unsigned int v3; // esi
  void *v6; // r14
  struct ISyncStatusCacheEntry *v7; // rbx
  DWORD v8; // eax
  DWORD v9; // r12d
  unsigned __int64 i; // rbp
  struct ISyncStatusCacheEntry *v11; // rdi
  signed int LastError; // eax

  v3 = 0;
  *a3 = 0LL;
  v6 = (void *)*((_QWORD *)this + 22);
  v7 = 0LL;
  v8 = WaitForSingleObjectEx(v6, 0x1F4u, 0);
  v9 = v8;
  if ( v6 )
  {
    if ( (v8 & 0xFFFFFF7F) == 0 )
    {
      for ( i = 0LL; i < *((_QWORD *)this + 13); ++i )
      {
        v11 = *(struct ISyncStatusCacheEntry **)(*((_QWORD *)this + 12) + 8 * i);
        if ( v11 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 8LL))(*(_QWORD *)(*((_QWORD *)this + 12) + 8 * i));
        }
        if ( (*(unsigned __int8 (__fastcall **)(struct ISyncStatusCacheEntry *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v11 + 136LL))(
               v11,
               a2) )
        {
          if ( v11 )
          {
            (*(void (__fastcall **)(struct ISyncStatusCacheEntry *))(*(_QWORD *)v11 + 8LL))(v11);
            v7 = v11;
            (*(void (__fastcall **)(struct ISyncStatusCacheEntry *))(*(_QWORD *)v11 + 16LL))(v11);
          }
          break;
        }
        if ( v11 )
        {
          (*(void (__fastcall **)(struct ISyncStatusCacheEntry *))(*(_QWORD *)v11 + 16LL))(v11);
        }
      }
    }
    if ( (v9 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v6) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
      }
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
      JUMPOUT(0x180089EC9LL);
    }
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(struct ISyncStatusCacheEntry *))(*(_QWORD *)v7 + 8LL))(v7);
    *a3 = v7;
    (*(void (__fastcall **)(struct ISyncStatusCacheEntry *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147023436;
  }
  return v3;
}
