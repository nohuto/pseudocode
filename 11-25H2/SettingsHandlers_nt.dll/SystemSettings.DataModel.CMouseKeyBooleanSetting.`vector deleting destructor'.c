/*
 * XREFs of ??_ECMouseKeyBooleanSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMouseKeyBooleanSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CMouseKeyBooleanSetting *__fastcall SystemSettings::DataModel::CMouseKeyBooleanSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CMouseKeyBooleanSetting *this,
        char a2)
{
  SystemSettings::DataModel::CMouseKeyBooleanSetting::~CMouseKeyBooleanSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
