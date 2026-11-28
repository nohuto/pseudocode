/*
 * XREFs of ??_GCDateTimeStatusSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180147620
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDateTimeStatusSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180146F64 (--1CDateTimeStatusSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CDateTimeStatusSetting *__fastcall SystemSettings::DataModel::CDateTimeStatusSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CDateTimeStatusSetting *this,
        char a2)
{
  SystemSettings::DataModel::CDateTimeStatusSetting::~CDateTimeStatusSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
