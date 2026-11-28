/*
 * XREFs of ?_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ @ 0x18059EA80
 * Callers:
 *     ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z @ 0x18008A320 (-OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z.c)
 *     ?ReloadSyncStatus@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ @ 0x18059E7B0 (-ReloadSyncStatus@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ.c)
 * Callees:
 *     CSyncIntegrationManager_CreateInstance @ 0x18001EB20 (CSyncIntegrationManager_CreateInstance.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CB4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ @ 0x18059E620 (-NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Windows::Shell::SyncStatus::CCacheEntry::_QueueChange(Windows::Shell::SyncStatus::CCacheEntry *this)
{
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v2);
  if ( (int)CSyncIntegrationManager_CreateInstance(0LL, (__int64)&GUID_97f76d07_13bc_4156_89b1_90bf06e1d9b7, &v2) < 0
    || (*(int (__fastcall **)(__int64, Windows::Shell::SyncStatus::CCacheEntry *))(*(_QWORD *)v2 + 24LL))(v2, this) < 0 )
  {
    Windows::Shell::SyncStatus::CCacheEntry::NotifyChange(this);
  }
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v2);
}
