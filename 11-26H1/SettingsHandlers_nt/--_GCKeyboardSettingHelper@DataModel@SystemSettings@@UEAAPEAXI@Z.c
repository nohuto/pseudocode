/*
 * XREFs of ??_GCKeyboardSettingHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800740AC
 * Callers:
 *     ??_ECKeyboardSettingHelper@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180073FE0 (--_ECKeyboardSettingHelper@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CKeyboardSettingHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x180073D50 (--1CKeyboardSettingHelper@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CKeyboardSettingHelper *__fastcall SystemSettings::DataModel::CKeyboardSettingHelper::`scalar deleting destructor'(
        SystemSettings::DataModel::CKeyboardSettingHelper *this,
        char a2)
{
  SystemSettings::DataModel::CKeyboardSettingHelper::~CKeyboardSettingHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
