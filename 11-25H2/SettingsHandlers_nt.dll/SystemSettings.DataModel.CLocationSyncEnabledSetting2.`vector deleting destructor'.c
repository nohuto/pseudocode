/*
 * XREFs of ??_ECLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CLocationSyncEnabledSetting2 *__fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting2::`vector deleting destructor'(
        SystemSettings::DataModel::CLocationSyncEnabledSetting2 *this,
        char a2)
{
  SystemSettings::DataModel::CLocationSyncEnabledSetting2::~CLocationSyncEnabledSetting2(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
