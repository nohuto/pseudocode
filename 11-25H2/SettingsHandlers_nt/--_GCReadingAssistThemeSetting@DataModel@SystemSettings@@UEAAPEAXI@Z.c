/*
 * XREFs of ??_GCReadingAssistThemeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180098970
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CReadingAssistThemeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18009842C (--1CReadingAssistThemeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CReadingAssistThemeSetting *__fastcall SystemSettings::DataModel::CReadingAssistThemeSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CReadingAssistThemeSetting *this,
        char a2)
{
  SystemSettings::DataModel::CReadingAssistThemeSetting::~CReadingAssistThemeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
