/*
 * XREFs of ??_ECMouseKeyBooleanSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C0B30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMouseKeyBooleanSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C02B4 (--1CMouseKeyBooleanSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CMouseKeyBooleanSetting *__fastcall SystemSettings::DataModel::CMouseKeyBooleanSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CMouseKeyBooleanSetting *this,
        char a2)
{
  SystemSettings::DataModel::CMouseKeyBooleanSetting::~CMouseKeyBooleanSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
