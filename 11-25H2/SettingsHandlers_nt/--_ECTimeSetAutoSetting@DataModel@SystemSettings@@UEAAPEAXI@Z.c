/*
 * XREFs of ??_ECTimeSetAutoSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18014BCA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18014BA5C (--1CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CTimeSetAutoSetting *__fastcall SystemSettings::DataModel::CTimeSetAutoSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CTimeSetAutoSetting *this,
        char a2)
{
  SystemSettings::DataModel::CTimeSetAutoSetting::~CTimeSetAutoSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
