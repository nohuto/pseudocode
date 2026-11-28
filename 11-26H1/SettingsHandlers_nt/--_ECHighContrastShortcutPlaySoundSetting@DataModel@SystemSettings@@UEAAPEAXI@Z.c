/*
 * XREFs of ??_ECHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180063990
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180063624 (--1CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CHighContrastShortcutPlaySoundSetting *__fastcall SystemSettings::DataModel::CHighContrastShortcutPlaySoundSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CHighContrastShortcutPlaySoundSetting *this,
        char a2)
{
  SystemSettings::DataModel::CHighContrastShortcutPlaySoundSetting::~CHighContrastShortcutPlaySoundSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
