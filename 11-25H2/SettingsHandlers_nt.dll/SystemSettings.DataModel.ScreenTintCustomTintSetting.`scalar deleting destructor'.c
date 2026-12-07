/*
 * XREFs of ??_GScreenTintCustomTintSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ScreenTintCustomTintSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::ScreenTintCustomTintSetting *__fastcall SystemSettings::DataModel::ScreenTintCustomTintSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::ScreenTintCustomTintSetting *this,
        char a2)
{
  SystemSettings::DataModel::ScreenTintCustomTintSetting::~ScreenTintCustomTintSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
