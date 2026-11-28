/*
 * XREFs of ??_GCLanguageWebContentControlSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F7830
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLanguageWebContentControlSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F7798 (--1CLanguageWebContentControlSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageWebContentControlSetting *__fastcall SystemSettings::DataModel::CLanguageWebContentControlSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageWebContentControlSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageWebContentControlSetting::~CLanguageWebContentControlSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
