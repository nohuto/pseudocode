/*
 * XREFs of ?QueryInterface@ResourceMapCache@DataModel@SystemSettings@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@ResourceMapCache@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall SystemSettings::DataModel::ResourceMapCache::QueryInterface(
        __int64 a1,
        struct _GUID *a2,
        SystemSettings::DataModel::ResourceMapCache **a3)
{
  return SystemSettings::DataModel::ResourceMapCache::QueryInterface(
           (SystemSettings::DataModel::ResourceMapCache *)(a1 - 16),
           a2,
           a3);
}
