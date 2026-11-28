/*
 * XREFs of ??_GCAppTileData@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x18029F180
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAppTileData@StorageSenseHandlers@SystemSettings@@UEAA@XZ @ 0x18029F084 (--1CAppTileData@StorageSenseHandlers@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::StorageSenseHandlers::CAppTileData *__fastcall SystemSettings::StorageSenseHandlers::CAppTileData::`scalar deleting destructor'(
        SystemSettings::StorageSenseHandlers::CAppTileData *this,
        char a2)
{
  SystemSettings::StorageSenseHandlers::CAppTileData::~CAppTileData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
