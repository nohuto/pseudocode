/*
 * XREFs of ??_GCNavigateURLSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801112A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CNavigateURLSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180110E44 (--1CNavigateURLSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CNavigateURLSetting *__fastcall SystemSettings::DataModel::CNavigateURLSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CNavigateURLSetting *this,
        char a2)
{
  SystemSettings::DataModel::CNavigateURLSetting::~CNavigateURLSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
