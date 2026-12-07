/*
 * XREFs of ??_ECHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::DataModel::CHighContrastShortcutPlaySoundSetting::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::DataModel::CHighContrastShortcutPlaySoundSetting::~CHighContrastShortcutPlaySoundSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
