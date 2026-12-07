/*
 * XREFs of ??_GCKeyboardSettingHelper@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECKeyboardSettingHelper@DataModel@SystemSettings@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1CKeyboardSettingHelper@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CKeyboardSettingHelper *__fastcall SystemSettings::DataModel::CKeyboardSettingHelper::`scalar deleting destructor'(
        SystemSettings::DataModel::CKeyboardSettingHelper *this,
        char a2)
{
  SystemSettings::DataModel::CKeyboardSettingHelper::~CKeyboardSettingHelper(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
