/*
 * XREFs of ??_ECLocationSyncEnabledSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801F58C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLocationSyncEnabledSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801F5658 (--1CLocationSyncEnabledSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CLocationSyncEnabledSetting::~CLocationSyncEnabledSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
