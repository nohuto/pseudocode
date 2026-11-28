/*
 * XREFs of ?_RegisterSyncStatusChange@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800AF8B0
 * Callers:
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x1800AF378 (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagprop.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AF884 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x1800AF938 (-_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheE.c)
 *     ?_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800B0F2C (-_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ @ 0x1800B12E8 (-_CleanupCache@CSyncIntegrationManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSyncIntegrationManager::_RegisterSyncStatusChange(
        CSyncIntegrationManager *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int CacheEntry; // ebx
  struct ISyncStatusCacheEntry *v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  CacheEntry = 0;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v6);
  if ( (unsigned int)CSyncIntegrationManager::_GetCacheEntry(this, a2, &v6) )
  {
    CacheEntry = CSyncIntegrationManager::_CleanupCache(this);
    if ( CacheEntry >= 0 )
      CacheEntry = CSyncIntegrationManager::_CreateCacheEntry(this, a2);
  }
  if ( v6 )
    (*(void (__fastcall **)(struct ISyncStatusCacheEntry *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)CacheEntry;
}
