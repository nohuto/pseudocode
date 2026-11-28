/*
 * XREFs of ??_GCEyeControlSettingHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004C490
 * Callers:
 *     ??_ECEyeControlSettingHelper@DataModel@SystemSettings@@WBA@EAAPEAXI@Z @ 0x18004C300 (--_ECEyeControlSettingHelper@DataModel@SystemSettings@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CEyeControlSettingHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x18004C06C (--1CEyeControlSettingHelper@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CEyeControlSettingHelper *__fastcall SystemSettings::DataModel::CEyeControlSettingHelper::`scalar deleting destructor'(
        SystemSettings::DataModel::CEyeControlSettingHelper *this,
        char a2)
{
  SystemSettings::DataModel::CEyeControlSettingHelper::~CEyeControlSettingHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
