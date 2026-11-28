/*
 * XREFs of ??_ECNarratorSpeedSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E1410
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CNarratorSpeedSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E0E40 (--1CNarratorSpeedSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CNarratorSpeedSetting::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorSpeedSetting::~CNarratorSpeedSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
