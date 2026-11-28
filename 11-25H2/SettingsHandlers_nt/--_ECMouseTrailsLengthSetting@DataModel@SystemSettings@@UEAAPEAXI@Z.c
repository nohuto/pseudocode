/*
 * XREFs of ??_ECMouseTrailsLengthSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C0BF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMouseTrailsLengthSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C03D0 (--1CMouseTrailsLengthSetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
