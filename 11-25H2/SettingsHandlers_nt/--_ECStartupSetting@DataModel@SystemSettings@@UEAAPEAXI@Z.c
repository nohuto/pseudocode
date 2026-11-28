/*
 * XREFs of ??_ECStartupSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180221B30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CStartupSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180221AB4 (--1CStartupSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CStartupSetting *__fastcall SystemSettings::DataModel::CStartupSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CStartupSetting *this,
        char a2)
{
  SystemSettings::DataModel::CStartupSetting::~CStartupSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
