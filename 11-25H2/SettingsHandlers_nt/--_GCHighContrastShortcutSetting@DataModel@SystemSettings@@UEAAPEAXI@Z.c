/*
 * XREFs of ??_GCHighContrastShortcutSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B7B90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CHighContrastShortcutSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B7864 (--1CHighContrastShortcutSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CHighContrastShortcutSetting *__fastcall SystemSettings::DataModel::CHighContrastShortcutSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CHighContrastShortcutSetting *this,
        char a2)
{
  SystemSettings::DataModel::CHighContrastShortcutSetting::~CHighContrastShortcutSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
