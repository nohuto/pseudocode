/*
 * XREFs of ??_ECLocationSyncEnabledSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18024D900
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLocationSyncEnabledSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18003BBC0 (--1CLocationSyncEnabledSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CLocationSyncEnabledSingleton *__fastcall SystemSettings::DataModel::CLocationSyncEnabledSingleton::`vector deleting destructor'(
        SystemSettings::DataModel::CLocationSyncEnabledSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CLocationSyncEnabledSingleton::~CLocationSyncEnabledSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
