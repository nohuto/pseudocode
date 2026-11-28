/*
 * XREFs of ??_ECMouseTrailsLengthSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006B910
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMouseTrailsLengthSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18006B1B4 (--1CMouseTrailsLengthSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CMouseTrailsLengthSetting *__fastcall SystemSettings::DataModel::CMouseTrailsLengthSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CMouseTrailsLengthSetting *this,
        char a2)
{
  SystemSettings::DataModel::CMouseTrailsLengthSetting::~CMouseTrailsLengthSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
