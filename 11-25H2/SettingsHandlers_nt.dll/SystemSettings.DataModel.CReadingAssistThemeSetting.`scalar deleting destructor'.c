/*
 * XREFs of ??_GCReadingAssistThemeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CReadingAssistThemeSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CReadingAssistThemeSetting *__fastcall SystemSettings::DataModel::CReadingAssistThemeSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CReadingAssistThemeSetting *this,
        char a2)
{
  SystemSettings::DataModel::CReadingAssistThemeSetting::~CReadingAssistThemeSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
