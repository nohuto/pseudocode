/*
 * XREFs of ??_ECNarratorPitchSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180083B20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CNarratorPitchSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180083390 (--1CNarratorPitchSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CNarratorPitchSetting::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorPitchSetting::~CNarratorPitchSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
