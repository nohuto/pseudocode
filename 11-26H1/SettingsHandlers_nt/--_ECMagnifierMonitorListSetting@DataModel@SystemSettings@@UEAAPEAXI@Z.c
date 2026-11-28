/*
 * XREFs of ??_ECMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180079920
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180079218 (--1CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
