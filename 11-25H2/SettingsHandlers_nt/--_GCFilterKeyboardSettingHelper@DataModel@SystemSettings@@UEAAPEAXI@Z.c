/*
 * XREFs of ??_GCFilterKeyboardSettingHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C9FCC
 * Callers:
 *     ??_ECFilterKeyboardSettingHelper@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800C9F70 (--_ECFilterKeyboardSettingHelper@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CKeyboardSettingHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x18003B6FC (--1CKeyboardSettingHelper@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CFilterKeyboardSettingHelper *__fastcall SystemSettings::DataModel::CFilterKeyboardSettingHelper::`scalar deleting destructor'(
        SystemSettings::DataModel::CFilterKeyboardSettingHelper *this,
        char a2)
{
  SystemSettings::DataModel::CKeyboardSettingHelper::~CKeyboardSettingHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
