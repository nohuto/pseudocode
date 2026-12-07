/*
 * XREFs of ?QueryInterface@CAppTileData@StorageSenseHandlers@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CAppTileData@StorageSenseHandlers@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppTileData::QueryInterface(
        __int64 a1,
        struct _GUID *a2,
        void **a3)
{
  return SystemSettings::StorageSenseHandlers::CAppTileData::QueryInterface(
           (SystemSettings::StorageSenseHandlers::CAppTileData *)(a1 - 8),
           a2,
           a3);
}
