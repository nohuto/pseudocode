/*
 * XREFs of ??_GCMagnifierSpeedSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180079960
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMagnifierSpeedSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180079338 (--1CMagnifierSpeedSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CMagnifierSpeedSetting::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CMagnifierSpeedSetting::~CMagnifierSpeedSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
