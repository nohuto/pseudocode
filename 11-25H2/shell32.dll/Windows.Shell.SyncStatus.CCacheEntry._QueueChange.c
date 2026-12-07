/*
 * XREFs of ?_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ
 * Callers:
 *     ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z
 *     ?ReloadSyncStatus@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CSyncIntegrationManager_CreateInstance
 */

void __fastcall Windows::Shell::SyncStatus::CCacheEntry::_QueueChange(Windows::Shell::SyncStatus::CCacheEntry *this)
{
  Microsoft::WRL::Details *v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v2);
  if ( (int)CSyncIntegrationManager_CreateInstance(0LL, &GUID_97f76d07_13bc_4156_89b1_90bf06e1d9b7, &v2) < 0
    || (*(int (__fastcall **)(Microsoft::WRL::Details *, Windows::Shell::SyncStatus::CCacheEntry *))(*(_QWORD *)v2 + 24LL))(
         v2,
         this) < 0 )
  {
    Windows::Shell::SyncStatus::CCacheEntry::NotifyChange(this);
  }
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v2);
}
