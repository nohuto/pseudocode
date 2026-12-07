/*
 * XREFs of ??_ECLocationSyncEnabledSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLocationSyncEnabledSingleton@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CLocationSyncEnabledSingleton *__fastcall SystemSettings::DataModel::CLocationSyncEnabledSingleton::`vector deleting destructor'(
        SystemSettings::DataModel::CLocationSyncEnabledSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CLocationSyncEnabledSingleton::~CLocationSyncEnabledSingleton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
