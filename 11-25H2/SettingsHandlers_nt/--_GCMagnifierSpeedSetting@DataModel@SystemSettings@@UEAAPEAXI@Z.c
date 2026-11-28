/*
 * XREFs of ??_GCMagnifierSpeedSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D10D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMagnifierSpeedSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800CFF14 (--1CMagnifierSpeedSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CMagnifierSpeedSetting *__fastcall SystemSettings::DataModel::CMagnifierSpeedSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CMagnifierSpeedSetting *this,
        char a2)
{
  SystemSettings::DataModel::CMagnifierSpeedSetting::~CMagnifierSpeedSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
