/*
 * XREFs of ??_GCShareSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180115AE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CShareSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801158CC (--1CShareSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CShareSetting *__fastcall SystemSettings::DataModel::CShareSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CShareSetting *this,
        char a2)
{
  SystemSettings::DataModel::CShareSetting::~CShareSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
