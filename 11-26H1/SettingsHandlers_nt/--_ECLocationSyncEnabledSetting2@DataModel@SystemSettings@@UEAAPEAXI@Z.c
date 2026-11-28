/*
 * XREFs of ??_ECLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801F5880
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAA@XZ @ 0x1801F5588 (--1CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLocationSyncEnabledSetting2 *__fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting2::`vector deleting destructor'(
        SystemSettings::DataModel::CLocationSyncEnabledSetting2 *this,
        char a2)
{
  SystemSettings::DataModel::CLocationSyncEnabledSetting2::~CLocationSyncEnabledSetting2(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
