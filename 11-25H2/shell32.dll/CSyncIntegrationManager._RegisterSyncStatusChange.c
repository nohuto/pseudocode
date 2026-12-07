/*
 * XREFs of ?_RegisterSyncStatusChange@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z
 * Callees:
 *     ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ
 *     ?_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheEntry@@@Z
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSyncIntegrationManager::_RegisterSyncStatusChange(
        CSyncIntegrationManager *this,
        const ITEMIDLIST *a2)
{
  int CacheEntry; // ebx
  struct ISyncStatusCacheEntry *v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  CacheEntry = 0;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v6);
  if ( (unsigned int)CSyncIntegrationManager::_GetCacheEntry(this, (const struct _ITEMIDLIST_ABSOLUTE *)a2, &v6) )
  {
    CacheEntry = CSyncIntegrationManager::_CleanupCache(this);
    if ( CacheEntry >= 0 )
    {
      CacheEntry = CSyncIntegrationManager::_CreateCacheEntry(this, a2);
    }
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(struct ISyncStatusCacheEntry *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)CacheEntry;
}
