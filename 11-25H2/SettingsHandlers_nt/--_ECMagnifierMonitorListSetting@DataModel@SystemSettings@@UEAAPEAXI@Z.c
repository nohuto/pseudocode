/*
 * XREFs of ??_ECMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D1090
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800CFDB8 (--1CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CMagnifierMonitorListSetting *__fastcall SystemSettings::DataModel::CMagnifierMonitorListSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CMagnifierMonitorListSetting *this,
        char a2)
{
  SystemSettings::DataModel::CMagnifierMonitorListSetting::~CMagnifierMonitorListSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
