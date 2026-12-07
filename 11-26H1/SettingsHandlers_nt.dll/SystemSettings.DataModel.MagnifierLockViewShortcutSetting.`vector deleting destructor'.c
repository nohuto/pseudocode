/*
 * XREFs of ??_EMagnifierLockViewShortcutSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInBoxATRegListSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::MagnifierLockViewShortcutSetting *__fastcall SystemSettings::DataModel::MagnifierLockViewShortcutSetting::`vector deleting destructor'(
        SystemSettings::DataModel::MagnifierLockViewShortcutSetting *this,
        char a2)
{
  SystemSettings::DataModel::CInBoxATRegListSetting::~CInBoxATRegListSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
